"""Checks names proposed for config/as-v1.4/symbols.txt, and adds the ones that are proven.

  python -I scripts/name_lines.py check <file> [--approved FILE2] [--json OUT]
  python -I scripts/name_lines.py add <file> --by NAME [--approved FILE2] [--json OUT]

<file> has one name a line, `NAME = DllBattle:0x00000220` for a module's function or import stub,
`NAME = 0x001E838C` for the executable's (written out as `code.bin:0x...`, because a line without a
program also names the place for every module). What follows a # is dropped.

Each line gets one verdict and the reason:

  have      it is in symbols.txt already
  proven    A) an import stub whose target has exactly this name in symbols.txt, or another stub
            to the same target has; or the game itself imports the stub by this name
            B) a constructor or destructor, matched under exactly this name (its source compiles to
            a global function of it), of a class that the game's own type information names; or a
            stub to such a function. other names of matched functions are what their author chose
            a line accepted in the same run counts for the next ones
  guess     may be right: a person or an AI has to look. for a stub the target is given: once the
            target has its name, all its stubs are proven
  refused   cannot go in (not one plain line, not a function, the name or its place is taken, ...)

check changes nothing, and does not run the safety test: a proven line can still be refused by add.
add appends the proven lines to symbols.txt under a comment with the
sender's name, after the safety test; no byte that was there changes. FILE2 has full lines that a
reviewer approved (they need not be in <file>): they skip the proof, never the refusals or the test.

The safety test: every matched function that a line can touch (it branches to the address, or holds
the address or the stub's target, or uses a place that the name has already) is checked again with
the new file, by scripts/runner.py's verify, in both versions of the game. A line that breaks one is
taken out ("would break ..."), and the rest is tried again. When the test cannot run, or symbols.txt
changed meanwhile, nothing is added. A function that is no match with today's file either blames no
line; it is listed in a note.

It needs the game and the compiler (scripts/doctor.py). Exit code: 0 done, 1 nothing was added
because the check could not be made, 2 nothing was done: the input cannot be read or OUT cannot be
written (a .json file, not in the project but for build/), 3 done, but writing OUT failed.
"""
import argparse
import csv
import json
import os
import re
import shutil
import struct
import subprocess
import sys
import tempfile
from concurrent.futures import ThreadPoolExecutor
from contextlib import contextmanager
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
MAX_BYTES, MAX_LINES = 512 << 10, 1000
WORKERS = 4
MAX_SUBSTITUTIONS = 24       # S_, S0_, ... in a C++ name: each can double the text the tools make of it
TIMEOUT = 900                # seconds for one process of the safety test
VERSIONS = ("as-v1.4", "or-v1.4")

LINE = re.compile(r"([A-Za-z_$][A-Za-z0-9_$.]{0,399})[ \t]*=[ \t]*(?:([A-Za-z0-9_.]{1,64}):)?0x([0-9A-Fa-f]{8})")
# how tools/match.py reads a line of symbols.txt, and an address inside a name
STORED = re.compile(r"\s*([^#\s=]+)\s*=\s*(?:([\w.]+):)?(?:0x)?([0-9A-Fa-f]+)")
PLACEHOLDER = re.compile(r"(?:sub|data|f|t)_(?:[A-Za-z]\w*?_)?[0-9A-Fa-f]{8}")
STRUCTOR = re.compile(r"(_Z.*[CD])([12])(E.*)")
BEGIN, END = "# BEGIN generated unknown structor imports", "# END generated unknown structor imports"
SUBSTITUTION = re.compile(r"S[0-9A-Z]*_")
STUB = 0xE51FF004            # ldr pc, [pc, #-4]


class CannotCheck(Exception):
    """the safety test has no answer: nothing may be added."""


class Line:
    def __init__(self, name="", prog="", addr=0, refused=None, raw=""):
        self.name, self.prog, self.addr = name, prog, addr
        self.verdict, self.reason = ("refused", refused) if refused else (None, "")
        self.accepted, self.target = False, None
        self.text = f"{name} = {prog}:0x{addr:08X}" if name else ascii(raw[:120])

    key = property(lambda self: (self.name, self.prog, self.addr))
    place = property(lambda self: (self.prog, self.addr))

    def set(self, verdict, reason, accepted=False):
        self.verdict, self.reason, self.accepted = verdict, reason, accepted

    def row(self):
        return {"line": self.text, "name": self.name, "where": spell(self.place) if self.name else None,
                "verdict": self.verdict, "reason": self.reason, "target": self.target, "accepted": self.accepted}


def spell(place):
    return f"{place[0]}:0x{place[1]:08X}"


def read_lines(data):
    """the proposed lines of a file's bytes; one that is not in the grammar is refused here."""
    if len(data) > MAX_BYTES:
        raise SystemExit(f"the file is too big (at most {MAX_BYTES >> 10} KiB)")
    out = []
    for raw in data.decode("utf-8-sig", errors="replace").split("\n"):
        text = raw.split("#", 1)[0].strip(" \t\r")
        if not text:
            continue
        m = LINE.fullmatch(text)
        if re.search(r"=\s*absolute\s*:", text):
            out.append(Line(raw=text, refused="absolute: lines (fixed numbers) are not taken here"))
        elif not m:
            out.append(Line(raw=text, refused="not of the form NAME = Module:0x00000000 (8 hex digits)"))
        else:
            out.append(Line(m[1], m[2] or "code.bin", int(m[3], 16)))
    if len(out) > MAX_LINES:
        raise SystemExit(f"too many lines (at most {MAX_LINES} at once)")
    return out


def symbols_of(text):
    """({(program or None, name): address}, the names of the generated block) of symbols.txt."""
    found = {}
    for line in text.splitlines():
        m = STORED.match(line)
        if m and m[2] != "absolute":
            found[m[2], m[1]] = int(m[3], 16)
    block = text.partition(BEGIN)[2].partition(END)[0]
    return found, {m[1] for m in map(STORED.match, block.splitlines()) if m}


def twin(name):
    """C1 for C2, D1 for D2 and back: two names a class's constructor or destructor can have."""
    m = STRUCTOR.fullmatch(name)
    return f"{m[1]}{3 - int(m[2])}{m[3]}" if m else None


def second(name):
    m = STRUCTOR.fullmatch(name)
    return f"{m[1]}2{m[3]}" if m else name


def branches(code, at, mode):
    """the addresses that code's branches go to (a word of data can look like one: harmless)."""
    if mode == "thumb":
        half = struct.unpack_from(f"<{len(code) // 2}H", code)
        for i in range(len(half) - 1):
            if half[i] >> 11 == 0x1E and half[i + 1] >> 11 in (0x1D, 0x1F):
                high = half[i] & 0x7FF
                high -= 0x800 if high & 0x400 else 0
                to = at + 2 * i + 4 + (high << 12) + ((half[i + 1] & 0x7FF) << 1)
                yield (to & ~3 if half[i + 1] >> 11 == 0x1D else to) & 0xFFFFFFFF
        return
    for i, word in enumerate(struct.unpack_from(f"<{len(code) // 4}I", code)):
        if (word >> 25) & 7 == 5:
            step = word & 0xFFFFFF
            step -= 0x1000000 if step & 0x800000 else 0
            half = word >> 23 & 2 if word >> 28 == 0xF else 0       # blx, to Thumb code
            yield (at + 4 * i + 8 + 4 * step + half) & 0xFFFFFFFF


class Project:
    """what the checks ask of the project and the game. the tests have a made-up one."""
    notes = ()

    def __init__(self):
        sys.path[:0] = [str(ROOT / "tools"), str(ROOT / "scripts")]
        import config
        import functable
        import match
        self.config, self.match = config, match
        self.path, self.build = config.CONFIG / "symbols.txt", ROOT / "build"
        self.read_symbols(self.path.read_bytes())
        self.table = functable.table()
        self.starts = {prog: set(rows) for prog, rows in self.table.items()}
        self.ledgers = {v: self.ledger(v) for v in VERSIONS}
        self.matched = self.ledgers[config.MAIN]
        self.left_out = {}          # {program: names the linker left out there}
        for path in match.inlined_sources():
            prog = path.relative_to(ROOT / "src").parts[0]
            self.left_out.setdefault("code.bin" if prog == "main" else prog, set()).update(
                match._INLINED.findall(path.read_text(encoding="utf-8", errors="replace")))
        self.images, self.compiled, self.classes = {}, {}, None

    def read_symbols(self, data):
        self.data = data
        self.symbols, self.generated = symbols_of(data.decode("utf-8"))
        self.names = {}             # {(program, address): names}
        for (prog, name), addr in self.symbols.items():
            self.names.setdefault((prog or "code.bin", addr & ~1), set()).add(name)

    @staticmethod
    def ledger(version):
        """{(program, address): (symbol, source)} of a version's matched.csv."""
        path, out = ROOT / "config" / version / "matched.csv", {}
        if path.exists():
            with path.open(encoding="utf-8", newline="") as stream:
                for r in csv.DictReader(stream):
                    prog, _, at = r["where"].rpartition(":")
                    out[prog or "code.bin", int(at, 16)] = r["symbol"], r["source"]
        return out

    def image(self, prog):
        if prog not in self.images:
            self.images[prog] = self.config.Image(prog)
        return self.images[prog]

    def loaded(self, image, addr):
        """(program, address) that the loader writes into a module's word, or None."""
        got = image.reloc(addr)
        if got is None:
            return None
        if got[0] == "here":
            return self.match.program_name(image), got[1] & ~1
        if got[0] == "name":
            at = self.match.exported().get(got[1][0])
            return None if at is None else ("code.bin", (at + got[1][1]) & ~1)
        source, tag, plus = got[1]
        other = image.program(source)
        at = other.tag_address(tag) if other is not None else None
        return None if at is None else (self.match.program_name(other), (at + plus) & ~1)

    def is_stub(self, prog, addr):
        image = self.image(prog) if prog != "code.bin" and prog in self.starts else None
        return image is not None and image.in_code(addr) and image.word(addr) == STUB

    def target(self, prog, addr):
        """where an import stub goes, (program, address), or None when it is not one."""
        return self.loaded(self.image(prog), addr + 4) if self.is_stub(prog, addr) else None

    def import_name(self, prog, addr):
        """the name by which the game itself imports a stub's target, or None."""
        got = self.image(prog).reloc(addr + 4) if self.is_stub(prog, addr) else None
        return got[1][0] if got and got[0] == "name" and got[1][1] == 0 else None

    def resolve(self, name, prog):
        """(address, whether it is only its C2 or D2 twin's) that match.py gives a name, or None."""
        match, image = self.match, self.image(prog)
        got = match.symbol_address(name, image)
        if got is None:
            return None
        other = second(name)
        own = (other == name or (prog, name) in self.symbols or (None, name) in self.symbols
               or prog == "code.bin" and name in match.exported() or match.destructor_address(name, prog) is not None)
        return got[1], not own

    def game_class(self, name):
        """whether it is a constructor or destructor of a class that the game's type information names."""
        if self.classes is None:
            with (self.config.CONFIG / "vtables.csv").open(encoding="utf-8", newline="") as stream:
                self.classes = {self.match.mangle_class(r["class"]) for r in csv.DictReader(stream)} - {None}
        found = self.match.itanium.structor(name)
        return bool(found) and found[0] in self.classes

    def known_places(self):
        """{name: {(program, address)}} that symbols.txt, the executable's exports and the matches give."""
        out = {}
        for (prog, name), addr in self.symbols.items():
            out.setdefault(name, set()).add((prog or "code.bin", addr & ~1))
        for name, addr in self.match.exported().items():
            out.setdefault(name, set()).add(("code.bin", addr & ~1))
        for place, (name, _) in self.matched.items():
            out.setdefault(name, set()).add(place)
        return out

    def global_functions(self, sources):
        """{source: names of the global functions it compiles to}, each compiled as its //! line says."""
        import runner
        sets = runner.flagset_names()

        def one(source):
            text = (ROOT / source).read_text(encoding="utf-8", errors="replace")
            wanted = {dict(o.split("=", 1) for o in extra.split()).get("set") for _, _, extra in runner.LINE.findall(text)}
            found = set()
            for name in wanted or {None}:
                cc, flags = sets.get(name) or (None, None)
                with tempfile.TemporaryDirectory() as tmp:
                    out = Path(tmp) / "unit.o"
                    ok, _ = self.match.compile_source(ROOT / source, cc or self.config.DEFAULT_CC,
                                                      flags or self.config.DEFAULT_FLAGS, out)
                    if ok:
                        found |= {f["name"] for f in self.match.Object(out).functions() if f["bind"] == 1}
            return found
        todo = [s for s in sources if s not in self.compiled]
        with ThreadPoolExecutor(WORKERS) as pool:
            self.compiled.update(zip(todo, pool.map(one, todo)))
        return self.compiled

    def affected(self, lines):
        """{where: [lines]}: the matched functions, of either version, that a line can touch."""
        wanted = {}                 # {(program whose functions, what they refer to): [lines]}
        known = self.known_places()
        for line in lines:
            places, imports = {line.place, self.target(*line.place)}, set()
            for name in {line.name, twin(line.name)} - {None}:      # what uses a place the name has now, too
                imports.add(("import", name))
                places |= known.get(name, set())
                if old := self.resolve(name, line.prog):
                    places |= {(line.prog, old[0] & ~1), self.target(line.prog, old[0] & ~1)}
            for place in places - {None} | imports:
                wanted.setdefault((line.prog, place), []).append(line)
                if place[0] == line.prog:                           # any program's word with the address
                    wanted.setdefault((None, place), []).append(line)
        hits = {}
        for prog, start in sorted(set().union(*self.ledgers.values())):
            if (entry := self.table.get(prog, {}).get(start)) is None:
                continue
            image = self.image(prog)
            code = image.bytes(start, entry[0] - start)
            seen = {(prog, to & ~1) for to in branches(code, start, entry[2])}
            words = range(start + 3 & ~3, entry[0] - 3, 4)
            if prog == "code.bin":
                seen |= {(prog, image.word(at) & ~1) for at in words}
            else:
                stubs = {self.import_name(prog, to) for _, to in seen}
                seen |= {self.loaded(image, at) for at in words} | {("import", name) for name in stubs if name}
            for place in seen - {None}:
                for line in wanted.get((prog, place), []) + wanted.get((None, place), []):
                    mine = hits.setdefault(spell((prog, start)), [])
                    if line not in mine:
                        mine.append(line)
        return hits

    def statuses(self, data, wheres):
        """{(version, where): status} of matched functions, checked with these bytes as symbols.txt."""
        jobs, out = [], {}
        for version, ledger in self.ledgers.items():
            mine = [w for w in wheres if place_of(w) in ledger]
            if not mine:
                continue
            for needed in ("exefs/code.bin", "exheader.bin", "romfs"):
                if not (ROOT / "orig" / version / needed).exists():
                    raise CannotCheck(f"orig/{version} is not complete on this PC")
            for w in mine:
                out[version, w] = "missing"
            sources = sorted({ledger[place_of(w)][1] for w in mine})
            parts = min(WORKERS, 1 + len(sources) // 8)
            jobs += [(version, sources[i::parts]) for i in range(parts)]
        self.build.mkdir(exist_ok=True)
        with tempfile.TemporaryDirectory(prefix="name_lines-", dir=self.build) as tmp:
            folder = Path(tmp) / "config"       # the tables with the new symbols.txt; the real one stays
            shutil.copytree(self.config.CONFIG, folder)
            (folder / "symbols.txt").write_bytes(data)

            def run(numbered):
                number, (version, sources) = numbered
                job, result = Path(tmp) / f"job{number}.json", Path(tmp) / f"result{number}.json"
                job.write_text(json.dumps({"config": str(folder), "sources": sources, "out": str(result)}), encoding="utf-8")
                env = dict(os.environ, MATCH_PROJECT=str(ROOT), MATCH_VERSION=version, MATCH_NO_ATTEMPTS="1")
                try:
                    done = subprocess.run([sys.executable, "-I", str(Path(__file__).resolve()), "--worker", str(job)],
                                          cwd=ROOT, env=env, capture_output=True, text=True, errors="replace", timeout=TIMEOUT)
                except subprocess.TimeoutExpired:
                    raise CannotCheck(f"the checker was not done after {TIMEOUT} seconds") from None
                if done.returncode or not result.exists():
                    raise CannotCheck("the checker stopped: " + (done.stderr.strip().splitlines() or ["no message"])[-1][:300])
                return version, json.loads(result.read_text(encoding="utf-8"))["results"]
            with ThreadPoolExecutor(WORKERS) as pool:
                for version, rows in pool.map(run, enumerate(jobs)):
                    for r in rows:
                        prog, _, at = r["where"].rpartition(":")
                        where = spell((prog or "code.bin", int(at, 16)))
                        if (version, where) in out and self.ledgers[version][place_of(where)][1] == r["source"]:
                            out[version, where] = r["status"]
        return out


def place_of(where):
    prog, _, at = where.rpartition(":")
    return prog, int(at, 16)


def worker(job):
    """one process of the safety test: runner.py's verify with another folder of tables."""
    job = json.loads(Path(job).read_text(encoding="utf-8"))
    sys.path[:0] = [str(ROOT / "tools"), str(ROOT / "scripts")]
    import config
    config.CONFIG = Path(job["config"])         # before the other tools read it
    os.cpu_count = lambda: 1                    # verify starts no processes of its own
    import runner
    runner.verify([ROOT / s for s in job["sources"]], job["out"])


def refusal(project, line, places):
    """why a line cannot go in, or None. places: {(program, name): addresses in the input}."""
    name, prog, addr = line.key
    if name.startswith("_ZTV"):
        return "a vtable's name: vtables come from config/as-v1.4/vtables.csv"
    if PLACEHOLDER.search(name):
        return "the name has an address in it (sub_, f_, data_, t_): the tools read that as the place"
    if name.startswith("_Z") and len(SUBSTITUTION.findall(name)) > MAX_SUBSTITUTIONS:
        return f"the name has more than {MAX_SUBSTITUTIONS} substitutions (S_, S0_, ...): the tools could take forever to read it"
    if prog not in project.starts:
        return f"there is no program called {prog}"
    if addr not in project.starts[prog]:
        return "not a function start and not an import stub (config/as-v1.4/functions.csv)"
    if len(places.get((prog, name), ())) > 1:
        return "this list has the name at two places of the same program"
    if (at := project.symbols.get((prog, name))) is not None:
        return f"symbols.txt has the name already, at {spell((prog, at))}"
    if {name, twin(name)} & project.left_out.get(prog, set()):
        return f"the linker left this function out of {prog} (src/.../inlined/): it has no place there"
    found = project.resolve(name, prog)
    if found and found[0] & ~1 != addr:
        bare = project.symbols.get((None, name), project.symbols.get((None, second(name))))
        if bare is not None and prog != "code.bin" and project.target(prog, addr) == ("code.bin", bare & ~1):
            return None             # a line without a program names this stub's own target
        if found[1]:                # functions may use it with nothing left to find them by (a call the linker removed)
            return f"its C2 or D2 twin is at 0x{found[0]:08X} in {prog}, and the tools take the two for one place"
        if bare is not None:
            return f"symbols.txt has the name already, at 0x{bare:08X}"
        return f"the name already belongs to 0x{found[0]:08X} in {prog}"
    return None


def doubt(project, line, others):
    """why a line needs a reviewer even when its name looks proven, or None. others: {(program, name): addresses}."""
    name, prog, addr = line.key
    if name in project.generated:
        return "the name is of the generated block; a second line for it stops scripts/structor_symbols.py"
    real = {n for n in project.names.get(line.place, ()) if "Unk_" not in n and second(n) != second(name)}
    if real and "Unk_" not in name:
        return f"this place has another name already: {sorted(real)[0]}"
    for other, what in ((name, "the same name"), (twin(name), "its C1/C2 or D1/D2 twin")):
        if elsewhere := others.get((prog, other), set()) - {addr}:
            return f"{what} is at {spell((prog, min(elsewhere)))}"
    return None


def proof(project, line, siblings, compiled):
    """why a line is right, or None."""
    name, target = line.name, project.target(*line.place)
    if target:
        if project.import_name(*line.place) == name:
            return "the game itself imports it by this name"
        if name in project.names.get(target, ()):
            return f"import stub of {spell(target)}, which has this name"
        if name in siblings.get(target, ()):
            return f"another import stub of {spell(target)} has this name"
    for place in (line.place, target):
        symbol, source = project.matched.get(place, (None, None)) if place else (None, None)
        if symbol == name and project.game_class(name) and name in compiled.get(source, ()):
            return ("matched" if place == line.place else f"import stub of {spell(place)}, matched") + f" under this name in {source}"
    return None


def guess_reason(project, line):
    target = project.target(*line.place)
    place = target or line.place
    at = f"import stub of {spell(target)}" if target else "the place"
    known = sorted(n for n in project.names.get(place, ()) if n != line.name)
    if known:
        return f"{at} is called {known[0]} in symbols.txt"
    symbol = project.matched.get(place, (None,))[0]
    if symbol == line.name:
        if "Unk_" in line.name:
            why = "it is a placeholder name (Unk_)"
        elif project.game_class(line.name):
            why = "its source has no global function of this name"
        else:
            why = "the source's author chose it (only a constructor or destructor of a class the game names is proven)"
        return f"{at} is matched under this name, but {why}"
    return f"nothing proves the name yet ({at} has no name)" if target else "nothing proves the name yet"


def classify(project, lines, approved=(), out=None):
    """gives each line its verdict; the lines without repeats. out: {key: reason} of lines the
    safety test took out."""
    out, unique = out or {}, {}
    yes = {line.key for line in approved if line.name}
    for line in [*lines, *approved]:
        unique.setdefault(line.key if line.name else ("", line.text, 0), line)
    lines = list(unique.values())
    places, targets = {}, {}
    for line in lines:
        if line.name:
            line.verdict, line.reason, line.accepted = None, "", False
        if line.addr in project.starts.get(line.prog, ()):      # a line that is no function takes no other out
            places.setdefault((line.prog, line.name), set()).add(line.addr)
    for line in lines:
        if not line.name:
            continue
        if any(project.symbols.get((p, line.name)) == line.addr for p in (line.prog, *([None] if line.prog == "code.bin" else []))):
            line.set("have", "it is in symbols.txt already")
        elif why := refusal(project, line, places) or out.get(line.key):
            line.set("refused", why)
        elif line.prog in project.starts:
            targets[line.key] = project.target(*line.place)
            line.target = spell(targets[line.key]) if targets[line.key] else None
    todo = [line for line in lines if line.verdict is None]

    names, siblings = {k: set(v) for k, v in project.names.items()}, {}
    for (prog, addr), found in names.items():
        if prog != "code.bin" and (target := project.target(prog, addr)):
            siblings.setdefault(target, set()).update(found)
    others = {}
    for prog, name, addr in ([(prog, symbol, addr) for (prog, addr), (symbol, _) in project.matched.items()]
                             + [(line.prog, line.name, line.addr) for line in todo]
                             + [(prog or "code.bin", name, addr & ~1) for (prog, name), addr in project.symbols.items()]):
        others.setdefault((prog, name), set()).add(addr)
    sources = {project.matched[p][1] for line in todo for p in (line.place, targets[line.key])
               if p in project.matched and project.matched[p][0] == line.name
               and "Unk_" not in line.name and project.game_class(line.name)}
    compiled = {s: found for s, found in (project.global_functions(sorted(sources)) if sources else {}).items() if s in sources}

    kept, project.names = project.names, names      # with the lines accepted so far
    try:
        def accept(line, verdict, reason):
            line.set(verdict, reason, True)
            names.setdefault(line.place, set()).add(line.name)
            if targets[line.key]:
                siblings.setdefault(targets[line.key], set()).add(line.name)
        for line in todo:
            if line.key in yes:
                accept(line, "guess", "approved by a reviewer")
        again = True
        while again:
            again = False
            for line in todo:
                if line.verdict is None and not doubt(project, line, others) and (why := proof(project, line, siblings, compiled)):
                    accept(line, "proven", why)
                    again = True
        for line in todo:
            if line.verdict is None:
                line.set("guess", doubt(project, line, others) or guess_reason(project, line))
    finally:
        project.names = kept
    return lines


def sender(name):
    return re.sub(r"[^A-Za-z0-9_-]", "", name)[:40] or "a helper"


def appended(data, lines, by):
    """symbols.txt's bytes with the lines after them."""
    end = b"\r\n" if b"\r\n" in data else b"\n"
    new = [f"# names from {sender(by)} (scripts/name_lines.py)", *lines]
    return data + (b"" if not data or data.endswith(b"\n") else end) + b"".join(x.encode("ascii") + end for x in new)


def broken_by(project, lines, passed):
    """{key: reason} of the lines that would break a matched function. passed: {where: keys of the
    lines touching it when it passed}: a function is checked again only when those change."""
    hits = project.affected(lines)
    touched = {where: frozenset(x.key for x in mine) for where, mine in hits.items()}

    def failing(data, wheres):
        """{(version, where)} that are no match with these bytes."""
        got = project.statuses(data, sorted(wheres)) if wheres else {}
        for (version, where), status in got.items():
            if status in ("error", "missing"):
                raise CannotCheck(f"{where} ({version}) could not be checked ({status})")
        return {k for k, status in got.items() if status != "match"}
    say(f"safety test: {len(hits)} matched functions can be affected by {len(lines)} lines")
    todo = {where for where in hits if passed.get(where) != touched[where]}
    bad = failing(appended(project.data, [x.text for x in lines], ""), todo)
    passed.update({where: touched[where] for where in todo - {where for _, where in bad}})
    if not bad:
        return {}
    before = failing(project.data, {where for _, where in bad})
    for version, where in sorted(bad & before):
        note = f"{where} ({version}) is no match with today's file either"
        if note not in project.notes:
            project.notes.append(note)
    bad -= before
    found, suspects = {}, {}
    for version, where in sorted(bad):
        for line in hits[where]:
            suspects.setdefault(line.key, (line, set()))[1].add(where)
    shared = {k: v for k, v in suspects.items() if any(len(hits[w]) > 1 for w in v[1])}
    for key, (line, wheres) in suspects.items():
        alone = failing(appended(project.data, [line.text], ""), wheres) - before if key in shared else {(0, w) for w in wheres}
        if alone:
            found[key] = sorted({w for _, w in alone})
    for _, where in bad:            # no line of them alone does it: all are out
        if not any(where in v for v in found.values()):
            for line in hits[where]:
                found.setdefault(line.key, []).append(where)
    return {k: f"would break {v[0]}" + (f" and {len(v) - 1} more" if len(v) > 1 else "") for k, v in found.items()}


@contextmanager
def only_one(build):
    """a lock that the system takes back when the process ends."""
    build.mkdir(parents=True, exist_ok=True)
    with open(build / "name_lines.lock", "a+b") as stream:
        try:
            if os.name == "nt":
                import msvcrt
                stream.seek(0)
                msvcrt.locking(stream.fileno(), msvcrt.LK_NBLCK, 1)
            else:
                import fcntl
                fcntl.flock(stream, fcntl.LOCK_EX | fcntl.LOCK_NB)
        except OSError:
            raise CannotCheck("another run of name_lines.py is adding names; try again when it is done") from None
        yield


def write(path, old, new):
    """replaces the file in one step, if it still is what was checked."""
    handle, tmp = tempfile.mkstemp(prefix=".symbols-", dir=path.parent)
    try:
        with os.fdopen(handle, "wb") as stream:
            stream.write(new)
            stream.flush()
            os.fsync(stream.fileno())
        if path.exists():
            shutil.copymode(path, tmp)
        if path.read_bytes() != old:
            raise CannotCheck("symbols.txt changed during the check; run it again")
        os.replace(tmp, path)
    finally:
        Path(tmp).unlink(missing_ok=True)


def add(project, lines, approved, by):
    """classifies, tests and appends; (all lines, the added ones)."""
    with only_one(project.build):
        for left in project.build.glob("name_lines-*"):     # of a run that was killed
            shutil.rmtree(left, ignore_errors=True)
        project.read_symbols(project.path.read_bytes())
        project.notes, out, passed = [], {}, {}
        while True:
            done = classify(project, lines, approved, out)
            good = [line for line in done if line.accepted]
            if not good:
                return done, []
            broken = broken_by(project, good, passed)
            if not broken:
                break
            out.update(broken)
        write(project.path, project.data, appended(project.data, [x.text for x in good], by))
        return done, good


def say(text):
    print(text, file=sys.stderr, flush=True)


def report(lines, added):
    for line in lines:
        mark = " (approved)" if line.verdict == "guess" and line.accepted else ""
        print(f"{line.verdict:8}{line.text}{mark}: {line.reason}")
    waiting = {}
    for line in lines:
        if line.verdict == "guess" and not line.accepted and line.target:
            waiting.setdefault((line.name, line.target), []).append(line)
    for (name, target), group in waiting.items():
        print(f"to decide: is {name} = {target} right? it settles {len(group)} line{'s' if len(group) > 1 else ''}")
    print(", ".join(f"{sum(x.verdict == v for x in lines)} {v}" for v in ("have", "proven", "guess", "refused"))
          + (f"; {len(added)} added" if added is not None else ""))


def json_problem(path):
    """why the --json file cannot be written, or None. asked before anything is done."""
    path = Path(path).resolve()
    if path.suffix != ".json" or path.is_relative_to(ROOT) and not path.is_relative_to(ROOT / "build"):
        return "--json takes a .json file, not in the project (but for build/)"
    try:
        with open(path, "ab"):
            return None
    except OSError as e:
        return f"--json: {e}"


def main(argv=None, project=None):
    argv = sys.argv[1:] if argv is None else argv
    if argv[:1] == ["--worker"]:
        return worker(argv[1])
    p = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    sub = p.add_subparsers(dest="cmd", required=True)
    for name in ("check", "add"):
        q = sub.add_parser(name)
        q.add_argument("file")
        q.add_argument("--approved", metavar="FILE2", help="full lines a reviewer approved")
        q.add_argument("--json", metavar="OUT")
        if name == "add":
            q.add_argument("--by", required=True, metavar="NAME", help="who sent the names")
    a = p.parse_args(argv)
    try:
        lines, approved = (read_lines(Path(f).read_bytes()) if f else [] for f in (a.file, a.approved))
    except (OSError, SystemExit) as e:
        say(str(e))
        return 2
    if a.json and (why := json_problem(a.json)):
        say(why)
        return 2
    if project is None:             # this copy of the project, its main version, whatever the caller has set
        os.environ.update(MATCH_PROJECT=str(ROOT), MATCH_NO_ATTEMPTS="1")
        os.environ.pop("MATCH_VERSION", None)
        project = Project()
    added, problem = [], None
    if a.cmd == "add":
        try:
            lines, added = add(project, lines, approved, a.by)
        except CannotCheck as e:
            problem = str(e)
            lines = classify(project, lines, approved)
            for line in lines:
                line.accepted = False
    else:
        lines = classify(project, lines, approved)
    report(lines, None if a.cmd == "check" else added)
    for note in project.notes:
        print(f"note: {note}")
    if problem:
        print(f"nothing was added: {problem}")
    if a.json:
        doc = {"schema": 1, "command": a.cmd, "problem": problem, "notes": list(project.notes),
               "added": [x.text for x in added], "lines": [x.row() for x in lines]}
        try:
            Path(a.json).write_text(json.dumps(doc, indent=1) + "\n", encoding="utf-8", newline="\n")
        except OSError as e:
            say(f"--json: {e}")
            return 1 if problem else 3
    return 1 if problem else 0


if __name__ == "__main__":
    sys.exit(main())
