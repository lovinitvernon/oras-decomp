"""What the commands of scripts/drafting/ share. Not a command.

A function is named <Module>:0xADDRESS, or 0xADDRESS for the executable, as everywhere in this
project. Everything is read from your own copy of the game, and everything written goes to build/
(or to the folder in the variable DECOMP_CHECK_TEMP). MATCH_VERSION picks the game version, as it
does for tools/match.py; the addresses stay those of the main version.
"""
import csv
import difflib
import os
import re
import struct
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parents[2]
for _folder in ("scripts", "tools/local", "tools"):
    sys.path.insert(0, str(ROOT / _folder))
import config      # noqa: E402
import functable   # noqa: E402
import honest      # noqa: E402
import match       # noqa: E402
import scan        # noqa: E402
from cpp import blocks, source, split, symbol, where  # noqa: E402, F401

for _stream in (sys.stdout, sys.stderr):
    if hasattr(_stream, "reconfigure"):
        _stream.reconfigure(encoding="utf-8", errors="replace")

REGISTER = re.compile(r"\b(?:r\d+|sb|sl|fp|ip|lr)\b")
VENEER = 0xE51FF004        # `ldr pc, [pc, #-4]`: a call out of a module goes through one


# --- the tables and folders ------------------------------------------------------------------------

def folder(name):
    """a folder of its own for what a command writes: never inside src/."""
    out = Path(os.environ.get("DECOMP_CHECK_TEMP") or ROOT / "build" / "drafting") / name
    out.mkdir(parents=True, exist_ok=True)
    return out


def table():
    """{where: row of functions.csv}, sizes as numbers in 'size' (with the pool) and 'code'."""
    out = {}
    with open(config.CONFIG / "functions.csv", encoding="utf-8", newline="") as f:
        for r in csv.DictReader(f):
            r["size"], r["code"] = int(r["end"], 16) - int(r["start"], 16), int(r["body"] or 0)
            out[where(f"{r['module']}:{r['start']}")] = r
    return out


def solved():
    """{where: source file} of the recorded matches."""
    with open(config.CONFIG / "matched.csv", encoding="utf-8", newline="") as f:
        return {where(r["where"]): r["source"] for r in csv.DictReader(f)}


def closed():
    """the functions nobody should start on: solved, or given up in docs/findings/skipped.md."""
    gone = {where(f"{module}:{address:X}") for module, address in scan.skipped()}
    return gone | set(solved())


def flag_sets():
    """{name: (compiler, flags)}: '' is the default, the others are the names of flagsets.txt."""
    honest.load_flagsets()
    return {"": (config.DEFAULT_CC, config.DEFAULT_FLAGS), **honest._named}


def read_source(path):
    """the text of a draft or source; a missing one is said in one line."""
    try:
        return Path(path).read_text(encoding="utf-8")
    except FileNotFoundError:
        raise SystemExit(f"there is no file {path}")


# --- one function as lines that can be compared ------------------------------------------------

def text_of(word, address):
    """one ARM instruction, short: 'ldr r0,[r1,4]'."""
    found = match.disasm(struct.pack("<I", word), address)
    return next(iter(found.values())).strip().replace("#", "").replace(", ", ",") if found else f"W {word:X}"


def pool_reference(text, offset):
    """(where in the function a pc-relative load reads, the text up to it), or None."""
    m = re.search(r"\[pc,(-?(?:0x[0-9a-f]+|\d+))\]", text)
    return (offset + 8 + int(m[1], 0), text[:m.start()]) if m and re.match(r"v?ldr", text) else None


def is_branch(word):
    return (word >> 25) & 7 == 5 and word >> 28 != 15


class Game:
    """a function of the game, read from your own copy."""

    def __init__(self, place):
        self.place = place
        module, main = split(place)
        if module not in functable.table():
            raise SystemExit(f"there is no module {module} (they are named as in functions.csv: DllField, DllBattle ...)")
        entry = functable.table()[module].get(main)
        if entry is None:
            raise SystemExit(f"{place} is not a function start of functions.csv")
        try:
            self.image, self.address, self.main = match.locate(place)
        except FileNotFoundError:
            raise SystemExit(f"your copy of the game is not complete in orig/{config.VERSION}/: python -I scripts/doctor.py says what is missing")
        self.size = self.image.translate(entry[0]) - self.address
        self.thumb = entry[2] == "thumb"

    def callee(self, target):
        """what a call goes to: the imported name behind a module's stub, or the address."""
        image = self.image
        if image.name != "code.bin" and image.in_code(target) and image.word(target) == VENEER:
            stub = image.reloc(target + 4)
            if stub and stub[0] == "name":
                return stub[1][0]
        return f"{target:X}"

    def lines(self, targets=False):
        """a line per word: branches inside are 'L' (with targets: 'L<offset>'), what a pool word
        points to is 'W <address>'."""
        out, pool = [], set()
        for off in range(0, self.size & ~3, 4):
            word = self.image.word(self.address + off)
            loaded = self.image.reloc(self.address + off)
            if loaded:
                kind, value = loaded
                if kind != "here":
                    out.append("W " + (value[0] if kind == "name" else "import"))
                elif self.address <= value < self.address + self.size:
                    out.append(f"W L{value - self.address:x}" if targets else "W L")
                else:
                    out.append(f"W {value:X}")
            elif off in pool:
                out.append(f"W {word:X}")
            else:
                text = text_of(word, self.address + off)
                at = pool_reference(text, off)
                if at:
                    pool.add(at[0])
                    text = at[1] + (f"=[{at[0]:x}]" if targets else "=pool")
                elif is_branch(word) or word >> 25 == 0x7D:
                    target = match.branch_target(word, self.address + off)
                    inside = self.address <= target < self.address + self.size
                    text = text.split()[0].replace("blx", "bl") + " " + ((f"L{target - self.address:x}" if targets else "L") if inside
                                                    else self.callee(target))
                out.append(text)
        return out


def our_lines(game, code, relocs):
    """our compiled function in the same form. '?' stands for a name whose address nobody knows."""
    out, pool, image = [], set(), game.image
    for off in range(0, len(code) & ~3, 4):
        word, = struct.unpack_from("<I", code, off)
        if off in relocs:
            _, sym = relocs[off]
            name = sym["name"]
            known = match.symbol_address(name, image) if name else None
            if "inside" in sym:
                out.append("W L")
            elif not is_branch(word):
                out.append("W " + (f"{(known[1] + word) & 0xFFFFFFFF:X}" if known else name or "?"))
            else:
                put = None
                if (word >> 24) & 15 == 11:
                    put = match.inlined(image, known[1]) if known else match.dropped(image, name)
                if put is not None:            # the linker put the callee's one instruction here
                    out.append(text_of((word & 0xF0000000) | (put & 0x0FFFFFFF), game.address + off))
                elif known and word >> 24 == 0xEA and off == len(code) - 4 and known[1] & ~1 == game.address + game.size:
                    out.append("mov r0,r0")    # a tail call to the function right after this one
                else:
                    head = text_of(word, game.address + off).split()[0]
                    out.append(f"{head} " + (f"{known[1] & ~1:X}" if known else name or "?"))
        elif off in pool:
            out.append(f"W {word:X}")
        else:
            text = text_of(word, game.address + off)
            at = pool_reference(text, off)
            if at:
                pool.add(at[0])
                text = at[1] + "=pool"
            elif is_branch(word):
                text = text.split()[0] + " L"
            out.append(text)
    return out


def outline(line):
    """a line without its registers and callee: what is left is the structure."""
    if line.startswith(("bl ", "b ")) and line.split()[1] != "L":
        return line.split()[0] + " X"
    line = REGISTER.sub("R", line)
    return re.sub(r"\{[R,\-]*\}", lambda m: "{%d}" % m[0].count("R"), line)


def edits(a, b):
    return [o for o in difflib.SequenceMatcher(None, a, b, autojunk=False).get_opcodes() if o[0] != "equal"]


def count(changes):
    return sum(max(b - a, d - c) for _, a, b, c, d in changes)


class Result:
    """how far one compiled function is from the game's. `off`: words that differ, 0 only when
    tools/match.py finds no difference; `structure`: the same with registers and callees left out."""

    def __init__(self, off, structure, text="", size=0):
        self.off, self.structure, self.text, self.size = off, structure, text, size

    def key(self):
        return (self.structure, self.off)


FAILED = 9999


def measure(game, obj, name, text=True):
    """compares the function `name` of a compiled object with the game's."""
    code, relocs, thumb = obj.body(obj.function(name))
    found = match.mode_check(game.image, game.main, thumb)
    found += (match.compare_thumb if thumb else match.compare)(game.image, game.address, code, relocs, obj)
    found += match.size_check(game.image, game.address, len(code), game.main)
    wrong = [f for f in found if f[1] == "diff"]
    unsure = len(found) - len(wrong)
    if not wrong:
        note = "\n".join(f"   +{off:x} not verified: {t}" for off, _, t in found)
        return Result(unsure * 0.1, 0, note, len(code))
    if thumb or game.thumb:
        return Result(len(wrong), len(wrong), "\n".join(f"   +{off:x} {t}" for off, _, t in wrong), len(code))
    theirs, ours = game.lines(), our_lines(game, code, relocs)
    changes = edits(theirs, ours)
    note = [f"   size {game.size:#x}, ours {len(code):#x}"] if len(code) != game.size else []
    for _, a, b, c, d in changes if text else ():
        note.append(f"   @{4 * a:x} game {' ; '.join(theirs[a:b])}\n   {'':{len(f'@{4 * a:x}')}} ours {' ; '.join(ours[c:d])}")
    if not changes:                            # only places differ (a jump, a pool word)
        note += [f"   +{off:x} {t}" for off, _, t in wrong]
    off = min(len(wrong), count(changes) or len(wrong))
    structure = count(edits([outline(x) for x in theirs], [outline(x) for x in ours]))
    return Result(off, min(off, structure), "\n".join(note), len(code))
