"""F6: the function-inventory candidate lists as one table, by location, with how many
independent sources point at each. It changes no table: a boundary moves only with its
evidence (config/<version>/excluded_starts.txt, extra_starts.txt, tools/functable.py --update).

  python -I scripts/inventory.py [--ghidra FILE]     build/<version>/inventory/inventory.csv
                                                      and a summary
  python -I scripts/inventory.py review               the proposals checked one by one:
                                                      build/<version>/inventory/review.md,
                                                      verified_{extra,excluded}_starts.txt
  python -I scripts/inventory.py runtime <boot_report.json>...
                                                      add eonRS's interpreted call targets to
                                                      build/<version>/runtime.txt (the runtime source)

Sources, each a claim about one address:

  missing start (a function starts here; the table has no entry)
    ghidra       Ghidra's own analysis has a function here (--ghidra: `ghidra_server.py table
                 code.bin` of an independent project, never one seeded from the table)
    tailstarts   tools/tailstarts.py: a tail call the linker made a NOP ends the function before
    unreached    tools/unreached.py: code after a function's end that nothing in it reaches
    referenced   (against another source's missing start) an ARM b/bl/blx from outside the
                 entry it falls in, or a word anywhere in the image holding its address: a
                 function reached only through a pointer (a thread entry, a callback) has no
                 other trace. Thumb branches are not read (a known gap: they only add)
    runtime      eonRS ran the game and something called or jumped here, where the table has no
                 start (its boot report's `unregistered_targets`, collected by `runtime`). A
                 computed jump inside a function lands here too, so it is a claim, not a proof
  false start (the table has an entry here that is not a function's start)
    inside       Ghidra's function containing it starts earlier and runs past it
    runs_past    the entry before, walked as a function, has no exit before this start
    pool_past    the entry before reads a literal word at or past this start
    through      (against a missing start) Ghidra's function runs through the address
  mode (the entry's ARM/Thumb mode)
    mode         Ghidra has a function here in the other mode

The walk is the one the function-boundary recovery used (§ Function-boundary recovery):
internal branches extend a function, an exit ends it once nothing branches past, and then
only its pool and padding may follow. Local only: it reads orig/ and writes build/; the
table holds addresses and source names, no bytes.

A row's `agree` is the number of sources for its claim; `against` is the number for the
opposite claim at the same address (a missing start that Ghidra places inside another
function, for instance). Rows touching a matched function are marked: a change there
re-keys or loses a recorded match and needs the most evidence.
"""
import argparse
import csv
import re
import sys
from collections import Counter, defaultdict
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
sys.path[:0] = [str(ROOT / "tools")]
import config  # noqa: E402

CLAIM = {"ghidra": "missing", "tailstarts": "missing", "unreached": "missing", "referenced": "missing",
         "runtime": "missing",
         "inside": "false", "runs_past": "false", "pool_past": "false", "mode": "mode",
         "through": "false"}
OPPOSITE = {"missing": "false", "false": "missing", "mode": None}


def table(path=None):
    """{module: {start: row}} of functions.csv."""
    out = defaultdict(dict)
    with open(path or config.CONFIG / "functions.csv", encoding="utf-8", newline="") as f:
        for r in csv.DictReader(f):
            out[r["module"]][int(r["start"], 16)] = r
    return out


def matched():
    out = set()
    path = config.CONFIG / "matched.csv"
    if path.exists():
        with open(path, encoding="utf-8", newline="") as f:
            for r in csv.DictReader(f):
                mod, _, a = r["where"].rpartition(":")
                out.add((mod or "code.bin", int(a, 16)))
    return out


def ghidra(path, thunks=False):
    """[(entry, end, mode, contiguous)] of a `ghidra_server.py table` export, thunks left out
    (but with thunks=True: a thunk reached only through a pointer is a function of its own).
    contiguous: the body is every byte from entry to end (a jump table's words, which Ghidra
    keeps out of a body, make it not), so an address before end is inside its code."""
    out = []
    for line in Path(path).read_text(encoding="utf-8").splitlines():
        p = line.split()
        if len(p) >= 5 and re.fullmatch(r"[0-9A-Fa-f]+", p[0]) and (thunks or p[4] != "thunk"):
            e, end = int(p[0], 16), int(p[1], 16)
            out.append((e, end, p[3], end - e == int(p[2])))
    return out


def listed(path):
    """[(module, address)] of a tailstarts.txt / unreached.txt."""
    out = []
    if Path(path).exists():
        for m in re.finditer(r"^(\S+) ([0-9A-F]{8})", Path(path).read_text(encoding="utf-8"), re.M):
            out.append((m.group(1), int(m.group(2), 16)))
    return out


# -- the walk ---------------------------------------------------------------------------

_md, _images = {}, {}


def _cs(thumb):
    if thumb not in _md:
        from capstone import Cs, CS_ARCH_ARM, CS_MODE_ARM, CS_MODE_THUMB
        _md[thumb] = Cs(CS_ARCH_ARM, CS_MODE_THUMB if thumb else CS_MODE_ARM)
        _md[thumb].detail = True
    return _md[thumb]


def _image(module):
    if module not in _images:
        _images[module] = config.Image(module)
    return _images[module]


NOP = {False: bytes.fromhex("0000a0e1"), True: bytes.fromhex("c046")}
CONDS = ("eq", "ne", "cs", "hs", "cc", "lo", "mi", "pl", "vs", "vc", "hi", "ls", "ge", "lt", "gt", "le")


def walk(module, lo, limit, thumb, readers=None):
    """("exit" | "limit" | "undecodable", pool words at or past limit): the function at lo
    walked as one, up to the next start. readers, if given, gets {pool word: reading address}."""
    from capstone import arm as A
    im, md = _image(module), _cs(thumb)
    at, far, pool, last_cmp, jt = lo, lo, set(), None, []
    forward = set()
    falls_through = True
    al = (A.ARM_CC_AL, A.ARM_CC_INVALID)
    while at < limit:
        skip = [e for (s, e) in jt if s <= at < e]
        if skip:
            at = skip[0]
            continue
        if at in pool:
            # An inline pool can follow an unconditional exit from this block.
            # Resume at the earliest pending branch target beyond that pool.
            if falls_through:
                break
            resume = at
            while resume in pool and resume not in forward:
                resume += 4
            if resume >= limit or resume in pool or resume not in forward:
                break
            at = resume
            continue
        try:
            got = list(md.disasm(im.bytes(at, 4), at, count=1))
        except Exception:
            got = []
        if not got:
            return "undecodable", []
        i = got[0]
        regs = [op.reg for op in i.operands if op.type == A.ARM_OP_REG]
        if not thumb and i.mnemonic.startswith("ldr") and regs[:1] == [A.ARM_REG_PC] and any(
                op.type == A.ARM_OP_MEM and op.mem.base == A.ARM_REG_PC and op.mem.index != 0 for op in i.operands):
            table_at, count = i.address + 8, last_cmp or 0
            for k in range(count):
                t = im.word(table_at + 4 * k)
                if lo <= t < limit:
                    far = max(far, t)
                    if t > at:
                        forward.add(t)
            jt.append((table_at, table_at + 4 * count))
        if i.mnemonic == "cmp" and len(i.operands) == 2 and i.operands[1].type == A.ARM_OP_IMM:
            last_cmp = i.operands[1].imm
        for op in i.operands:
            if op.type == A.ARM_OP_MEM and op.mem.base == A.ARM_REG_PC and op.mem.index == 0:
                word = (((i.address + 4) & ~3) if thumb else i.address + 8) + op.mem.disp
                pool.add(word)
                if readers is not None:
                    readers.setdefault(word, i.address)
        cond = i.cc in al and not (thumb and i.mnemonic.startswith("cb"))
        mn = i.mnemonic.split(".")[0]
        target = None
        if mn in ("b", "cbz", "cbnz") or (mn.startswith("b") and mn[1:] in CONDS):
            imms = [op.imm for op in i.operands if op.type == A.ARM_OP_IMM]
            target = imms[0] if imms else None
        out = False
        if target is not None:
            if lo <= target < limit:
                far = max(far, target)
                if target > at:
                    forward.add(target)
                out = mn == "b" and cond          # an unconditional jump inside
            elif cond and mn == "b":
                out = True                        # a tail branch out
        elif mn == "bx" and cond:
            out = True
        elif mn in ("pop", "ldm", "ldmia", "ldmfd") and A.ARM_REG_PC in regs and cond:
            out = True
        elif mn in ("ldr", "mov") and regs[:1] == [A.ARM_REG_PC] and cond:
            out = True
        if i.bytes == NOP[False] and not thumb and at + i.size == limit and at + i.size > far:
            out = True                            # armlink --branchnop: a branch to the next start
        at += i.size
        falls_through = not out
        if out and at > far:
            return "exit", sorted(p for p in pool if p >= limit)
    return "limit", sorted(p for p in pool if p >= limit)


# -- the table --------------------------------------------------------------------------

def collect(rows, ghidra_path=None, lists=None):
    """{(module, address): {source: note}}. ghidra_path: one export (code.bin's), or
    {module: export} of an independent analysis, one `ghidra_server.py table` per program."""
    import bisect
    found = defaultdict(dict)
    exports = ghidra_path if isinstance(ghidra_path, dict) else ({"code.bin": ghidra_path} if ghidra_path else {})
    insides = {}
    for module, path in exports.items():
        code = rows.get(module, {})
        entries = {e: (end, mode, whole) for e, end, mode, whole in ghidra(path)}
        for e, (end, mode, _) in entries.items():
            r = code.get(e)
            if r is None:
                found[(module, e)]["ghidra"] = f"Ghidra {mode}, to {end:08X}"
            elif r["mode"] != mode:
                found[(module, e)]["mode"] = f"table {r['mode']}, Ghidra {mode}"
        starts = sorted(entries)

        def inside(a, starts=starts, entries=entries):
            k = bisect.bisect_right(starts, a) - 1
            if k >= 0 and starts[k] != a and entries[starts[k]][2] and entries[starts[k]][0] > a:
                return starts[k]
            return None
        for a in code:
            host = inside(a)
            if host is not None:
                found[(module, a)]["inside"] = f"inside Ghidra's {host:08X}"
        insides[module] = inside
    for name in ("tailstarts", "unreached", "runtime"):
        for module, a in (lists or {}).get(name, listed(config.BUILD / f"{name}.txt")):
            if a not in rows.get(module, {}):
                found[(module, a)][name] = "called at run time (eonRS)" if name == "runtime" else "proposed"
                host = insides[module](a) if module in insides else None
                if host is not None:
                    found[(module, a)]["through"] = f"Ghidra's {host:08X} runs through it"
    # referenced: a missing start some other source claims, which something outside the entry it
    # falls in branches to or points at (the evidence review() asks for, read here as a source)
    for module, path in exports.items():
        code = rows.get(module, {})
        for e, end, mode, _ in ghidra(path, thunks=True):
            if e not in code and (module, e) not in found:
                found[(module, e)]["ghidra"] = f"Ghidra {mode} thunk, to {end:08X}"
    claimed = defaultdict(set)
    for (module, a), src in found.items():
        if any(CLAIM[s] == "missing" for s in src) and a not in rows.get(module, {}):
            claimed[module].add(a)
    for module, wanted in claimed.items():
        entries = rows.get(module, {})
        starts = sorted(entries)
        import bisect
        for a, refs in references(module, wanted).items():
            k = bisect.bisect_right(starts, a) - 1
            lo = starts[k] if k >= 0 else a
            hi = starts[k + 1] if k + 1 < len(starts) else a + 1
            ext = outside(refs, lo, hi)
            if ext:
                found[(module, a)]["referenced"] = ", ".join(f"{kd} at {f:08X}" for f, kd in ext[:3]) + (", ..." if len(ext) > 3 else "")
    for module, entries in rows.items():
        starts = sorted(entries)
        for a, nxt in zip(starts, starts[1:]):
            r = entries[a]
            if r["mode"] not in ("arm", "thumb") or r["kind"] == "stub" or int(r["end"], 16) != nxt:
                continue
            if r["library"] not in ("game", "game?", "unknown", "nw", "nw?"):
                continue                          # the SDK's and armlib's hand-written assembly
            try:
                stop, past = walk(module, a, nxt, r["mode"] == "thumb")
            except Exception:
                continue
            if stop == "limit" and past:
                found[(module, nxt)]["pool_past"] = f"{a:08X} reads {past[0]:08X}"
            elif stop == "limit":
                found[(module, nxt)]["runs_past"] = f"{a:08X} has no exit before it"
    return found


def rows_of(found, rows, matched_):
    out = []
    for (module, a), src in sorted(found.items()):
        claims = Counter(CLAIM[s] for s in src)
        claim = claims.most_common(1)[0][0] if claims else ""
        if len(claims) > 1 and claims["missing"] == claims["false"]:
            claim = "disputed"
        entries = rows.get(module, {})
        before = max((s for s in entries if s <= a), default=None)
        touches = (module, a) in matched_ or (before is not None and (module, before) in matched_)
        agree = claims.get(claim, 0) if claim != "disputed" else claims["missing"]
        against = claims.get(OPPOSITE.get(claim) or "", 0) if claim != "disputed" else claims["false"]
        out.append({"module": module, "address": f"{a:08X}", "claim": claim, "agree": agree,
                    "against": against, "in_table": "yes" if a in entries else "no",
                    "matched": "yes" if touches else "",
                    "sources": " ".join(sorted(src)),
                    "notes": "; ".join(f"{s}: {n}" for s, n in sorted(src.items()))})
    return out


# -- review: each proposal checked on its own -----------------------------------------------

def references(module, wanted):
    """{address: [(from, kind)]} for the addresses in wanted: ARM b/bl/blx whose target is one
    (read from every word of the code segment), and words anywhere in the image holding one (or
    it with the Thumb bit). Thumb-mode branches are not read (a known gap: they only add)."""
    import struct
    im = _image(module)
    out = defaultdict(list)
    lo, hi = im.text, im.text + im.text_size
    for k, (w,) in enumerate(struct.iter_unpack("<I", im.data[:len(im.data) // 4 * 4])):
        at = im.base + 4 * k
        if w in wanted or (w & ~1) in wanted and w & 1:
            out[w & ~1].append((at, "word"))
        if lo <= at < hi and (w >> 25) & 7 == 5:
            off = (w & 0xFFFFFF) - (1 << 24 if w & 0x800000 else 0)
            if w >> 28 == 0xF:
                t, kind = at + 8 + (off << 2) + ((w >> 23) & 2), "blx"
            else:
                t, kind = at + 8 + (off << 2), "bl" if w & (1 << 24) else "b"
            if t in wanted:
                out[t].append((at, kind))
    return out


def outside(refs, lo, hi):
    """the references that do not come from [lo, hi) (the function being split or joined)."""
    return [(a, k) for a, k in refs if not lo <= a < hi]


VERIFIED, CONTRADICTED, UNCERTAIN = "verified", "contradicted", "uncertain"


def independent(sources):
    """whether a proposal's sources leave the review's outside-reference check independent:
    `referenced` is that same check read as a source, so it needs two other sources beside it."""
    names = set(re.findall(r"\b(\w+): ", sources))
    return "referenced" not in names or len(names - {"referenced"}) >= 2


def runtime(reports):
    """merge eonRS boot reports' `unregistered_targets` into build/<version>/runtime.txt."""
    import json
    path = config.BUILD / "runtime.txt"
    seen = {}
    for module, a in listed(path):
        seen[(module, a)] = None
    added = 0
    for report in reports:
        data = json.loads(Path(report).read_text(encoding="utf-8"))
        for t in data.get("unregistered_targets", []):
            ref = t["target"]
            module = "code.bin" if ref["module"] == "main" else ref["module"]
            if not ref["offset"].startswith("0x"):
                continue                      # outside every module: nothing to place
            key = (module, int(ref["offset"], 16))
            if key not in seen:
                seen[key] = t["calls"]
                added += 1
    path.parent.mkdir(parents=True, exist_ok=True)
    path.write_text("# eonRS call targets with no table start (scripts/inventory.py runtime)\n"
                    + "".join(f"{m} {a:08X}\n" for m, a in sorted(seen)), encoding="utf-8", newline="\n")
    print(f"{path.relative_to(ROOT).as_posix()}: {len(seen)} targets ({added} new)")


def verdict_missing(before_ends, own_exit, ext, pooled):
    """(result, reason) for a proposed start: verified when the function before it ends before
    it, it walks as a function to an exit of its own, something outside them references it, and
    the function before does not read it as a literal; contradicted when the code says it is not
    a start (read as a literal, or the function before runs on into it)."""
    if pooled:
        return CONTRADICTED, "the function before reads it as a literal word"
    if not before_ends:
        return CONTRADICTED, "the function before does not end before it (no exit found)"
    if not own_exit:
        return UNCERTAIN, "walked from here it reaches no exit before the next start"
    if not ext:
        return UNCERTAIN, "nothing outside references it by an ARM branch or a pointer (Thumb calls are not read)"
    return VERIFIED, ""


def verdict_false(host_runs_on, read_at, ext, reads_past=False):
    """(result, kind, reason) for a proposed false entry: verified when nothing outside
    references it and the function before either reads it as a literal (data) or runs through
    it to an exit after it (inside); contradicted when a word or a branch from outside points at
    it, which is what a start is (mid-function addresses have none: control test in review.md)."""
    if any(k == "word" for _, k in ext) and reads_past:
        return UNCERTAIN, "", "conflicting: a pointer to it is stored in data, yet the function before reads a literal past it"
    if any(k == "word" for _, k in ext):
        return CONTRADICTED, "", "a pointer to it is stored in data (a function's address)"
    if ext:
        return CONTRADICTED, "", "a branch from outside the function before it lands on it"
    if read_at is not None:
        return VERIFIED, "data", ""
    if host_runs_on:
        return VERIFIED, "inside", ""
    return UNCERTAIN, "", "the function before does not run through it to an exit after it"


def controls(module="code.bin", count=500, seed=1):
    """The checks on addresses whose answer is known: random addresses inside game functions
    (not starts) and random real starts. (mid-function addresses with a stored pointer, real
    starts with one, mid-function addresses the missing-start check would verify, count)."""
    import random
    rows = table()[module]
    starts = sorted(rows)
    rnd = random.Random(seed)
    mids = [(s, s + 4 * rnd.randrange(4, (n - s) // 4 - 4), n) for s, n in zip(starts, starts[1:])
            if n - s >= 64 and rows[s]["mode"] == "arm" and rows[s]["library"] in ("game", "game?", "unknown")]
    mids = rnd.sample(mids, min(count, len(mids)))
    real = rnd.sample(starts, min(count, len(starts)))
    refs = references(module, {a for _, a, _ in mids} | set(real))
    ptr = lambda a: any(k == "word" for _, k in refs.get(a, []))  # noqa: E731
    wrong = 0
    for s, a, n in mids:
        rd = {}
        stop, _ = walk(module, s, a, False, rd)
        own, _ = walk(module, a, n, False)
        res, _ = verdict_missing(stop == "exit", own == "exit", outside(refs.get(a, []), s, n), a in rd)
        wrong += res == VERIFIED
    return sum(ptr(a) for _, a, _ in mids), sum(ptr(a) for a in real), wrong, len(mids)


def review():
    rows = table()
    folder = config.BUILD / "inventory"
    prop = {}
    for kind in ("extra", "excluded"):
        path = folder / f"proposed_{kind}_starts.txt"
        if not path.exists():
            raise SystemExit(f"{path.relative_to(ROOT).as_posix()} missing: run `python -I scripts/inventory.py` first")
        for line in path.read_text(encoding="utf-8").splitlines():
            m = re.match(r"(\S+) ([0-9A-F]{8})( thumb)?\s+# (.*)", line)
            if m:
                prop[(m.group(1), int(m.group(2), 16))] = (kind, bool(m.group(3)), m.group(4))
    wanted = defaultdict(set)
    for (module, a) in prop:
        wanted[module].add(a)
    refs = {m: references(m, w) for m, w in wanted.items()}
    out = []
    for module in sorted(wanted):
        entries = rows.get(module, {})
        # the table with every proposed start: a proposed exclusion leaves it only once verified
        # (in address order, so a run of them is checked one after another), never on the
        # strength of another proposal
        kept = sorted(set(entries) | {a for (m, a), (k, _, _) in prop.items() if m == module and k == "extra"})
        import bisect
        for a in sorted(wanted[module]):
            kind, thumb, sources = prop[(module, a)]
            k = bisect.bisect_left(kept, a)
            before = kept[k - 1] if k > 0 else None
            after = next((s for s in kept[k:] if s > a), None)
            if before is None or after is None:
                out.append((module, a, kind, UNCERTAIN, "", "no function before or after it", sources, thumb))
                continue
            bthumb = entries.get(before, {}).get("mode") == "thumb"
            readers = {}
            if kind == "extra":
                stop, _ = walk(module, before, a, bthumb, readers)
                own, _ = walk(module, a, after, thumb)
                ext = outside(refs[module].get(a, []), before, after)
                res, why = verdict_missing(stop == "exit", own == "exit", ext, a in readers)
                if res == VERIFIED and not independent(sources):
                    res, why = UNCERTAIN, ("its outside reference is also one of its two sources, so the review "
                                           "has no check of its own: needs a third source (Ghidra, runtime)")
                ok = res == VERIFIED
                ev = (f"{before:08X} ends before it; {len(ext)} reference{'s' if len(ext) != 1 else ''} from outside"
                      f" ({', '.join(f'{kd} at {f:08X}' for f, kd in ext[:3])}{', ...' if len(ext) > 3 else ''});"
                      f" it walks to its own exit") if ok else why
                out.append((module, a, kind, res, "", ev, sources, thumb))
            else:
                stop, _ = walk(module, before, after, bthumb, readers)
                ext = outside(refs[module].get(a, []), before, after)
                res, how, why = verdict_false(stop == "exit", readers.get(a), ext,
                                              any(a <= w < after for w in readers))
                ok = res == VERIFIED
                if ok:
                    kept.remove(a)
                if ok and how == "data":
                    ev = f"data: a literal word of {before:08X} (read at {readers[a]:08X}); nothing outside references it"
                elif ok:
                    ev = (f"inside {before:08X}: {before:08X} runs through it to an exit before {after:08X};"
                          f" nothing outside branches to or points at it")
                else:
                    ev = why
                out.append((module, a, kind, res, how, ev, sources, thumb))
    with open(folder / "verified_extra_starts.txt", "w", encoding="utf-8", newline="\n") as f:
        f.write("# verified by `scripts/inventory.py review` (not applied): two sources, and the independent\n"
                "# checks on each line. Append to config/<version>/extra_starts.txt on a table-change branch.\n")
        for module, a, kind, ok, how, ev, src, thumb in out:
            if kind == "extra" and ok == VERIFIED:
                f.write(f"{module} {a:08X}{' thumb' if thumb else ''}  # {ev}\n")
    with open(folder / "verified_excluded_starts.txt", "w", encoding="utf-8", newline="\n") as f:
        f.write("# verified by `scripts/inventory.py review` (not applied): two sources, and the independent\n"
                "# checks on each line. Append to config/<version>/excluded_starts.txt on a table-change branch.\n")
        for module, a, kind, ok, how, ev, src, thumb in out:
            if kind == "excluded" and ok == VERIFIED:
                f.write(f"{module} {a:08X}  # {ev}\n")
    n = Counter((o[2], o[3]) for o in out)
    why = Counter((o[2], o[3], o[5]) for o in out if o[3] != VERIFIED)
    hows = Counter(o[4] for o in out if o[3] == VERIFIED and o[2] == "excluded")
    name = {"extra": "missing start", "excluded": "false entry"}
    lines = ["# F6 review: the function-inventory proposals, checked one by one", "",
             "Generated by `python -I scripts/inventory.py review` (local: it reads `orig/`; addresses and",
             "reasons only). Each proposal already has two independent sources (`inventory.py`); the",
             "review adds checks that use neither source. Nothing is applied: the verified lines are in",
             "`functable.py`'s evidence format (`verified_{extra,excluded}_starts.txt`), ready for one",
             "table-change branch (`functable.py --update`, both ledgers unchanged).", "",
             "| | proposed | verified | contradicted | uncertain |", "|---|---:|---:|---:|---:|"]
    for kind in ("extra", "excluded"):
        tot = sum(v for (k, _), v in n.items() if k == kind)
        extra = f" ({hows['inside']} inside, {hows['data']} data)" if kind == "excluded" else ""
        lines.append(f"| {name[kind].replace('entry', 'entrie')}s | {tot} | {n[(kind, VERIFIED)]}{extra} | {n[(kind, CONTRADICTED)]} | {n[(kind, UNCERTAIN)]} |")
    lines += ["",
              "- **Verified**: the code agrees on its own. A missing start: the function before it ends",
              "  before it, it walks to an exit of its own, the function before does not read it as a",
              "  literal, and something outside both references it (an ARM `b`/`bl`/`blx`, or a stored",
              "  pointer). A false entry: nothing outside references it, and the function before reads it",
              "  as a literal (`data`) or runs through it to an exit after it (`inside`).",
              "- **Contradicted**: the code says the proposal is wrong; leave the table as it is. A stored",
              "  pointer is strong: in a control test, 0 of 300 random mid-function addresses have one,",
              "  and 130 of 300 real starts do.",
              "- **Uncertain**: not enough either way (most often: nothing outside references it, which",
              "  Thumb calls, relative tables or dead code also explain). Not applied without a person.",
              "  A missing start whose two sources include `referenced` is uncertain too: that source is",
              "  the review's own outside-reference check, so the review adds nothing independent to it",
              "  until a third source (an independent Ghidra export, eonRS's `runtime`) agrees.",
              ]
    mp, rp, wrong, cn = controls()
    lines += ["", "## Controls (the same checks where the answer is known)", "",
              f"- A stored pointer: {mp} of {cn} random mid-function addresses in game code have one; "
              f"{rp} of {cn} random real starts do.",
              f"- The missing-start check on {cn} random mid-function addresses (each is not a start) "
              f"verifies {wrong}: its error rate on known non-starts.", ""]
    lines += ["## Not verified, by reason", "", "| claim | result | reason | count |", "|---|---|---|---:|"]
    for (kind, res, ev), c in why.most_common():
        lines.append(f"| {name[kind]} | {res} | {ev} | {c} |")
    lines += ["", "## Every proposal", "", "| address | claim | result | evidence or reason | sources |",
              "|---|---|---|---|---|"]
    for module, a, kind, res, how, ev, src, thumb in out:
        lines.append(f"| {module}:{a:08X} | {name[kind]} | {res} | {ev} | {src} |")
    (folder / "review.md").write_text("\n".join(lines) + "\n", encoding="utf-8", newline="\n")
    for kind in ("extra", "excluded"):
        print(f"{name[kind]}s: ".replace("entrys", "entries") + ", ".join(f"{n[(kind, r)]} {r}" for r in (VERIFIED, CONTRADICTED, UNCERTAIN))
              + (f" (verified: {hows['inside']} inside, {hows['data']} data)" if kind == "excluded" else ""))
    for (kind, res, ev), c in why.most_common():
        print(f"  {res:12} {name[kind]:13} {c:4}  {ev}")
    print(f"controls: stored pointer at {mp} of {cn} mid-function addresses, {rp} of {cn} real starts; "
          f"{wrong} of {cn} mid-function addresses verified as starts")
    print(f"review: {(folder / 'review.md').relative_to(ROOT).as_posix()}")


def main():
    if sys.argv[1:2] == ["review"]:
        return review()
    if sys.argv[1:2] == ["runtime"]:
        return runtime(sys.argv[2:])
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("--ghidra", help="a `ghidra_server.py table code.bin` export of an independent analysis "
                    "(default: build/<version>/inventory/ghidra_independent_<module>.txt, each program's)")
    a = ap.parse_args()
    # one export per program: ghidra_independent_<module>.txt (code.bin, DllBattle, ...)
    ghidra_path = {p.name[len("ghidra_independent_"):-len(".txt")]: p
                   for p in sorted((config.BUILD / "inventory").glob("ghidra_independent_*.txt"))}
    if a.ghidra:
        ghidra_path["code.bin"] = Path(a.ghidra)
    rows = table()
    found = collect(rows, ghidra_path)
    out = rows_of(found, rows, matched())
    folder = config.BUILD / "inventory"
    folder.mkdir(parents=True, exist_ok=True)
    with open(folder / "inventory.csv", "w", encoding="utf-8", newline="") as f:
        w = csv.DictWriter(f, fieldnames=list(out[0]) if out else ["module"], lineterminator="\n")
        w.writeheader()
        w.writerows(out)
    # proposals in the formats of config/<version>/extra_starts.txt and excluded_starts.txt, for
    # review: two sources or more, none against, no matched function touched
    ready = [r for r in out if r["agree"] >= 2 and r["against"] == 0 and not r["matched"]]
    with open(folder / "proposed_extra_starts.txt", "w", encoding="utf-8", newline="\n") as f:
        f.write("# proposals (scripts/inventory.py), not applied: each start has two independent sources\n")
        for r in ready:
            if r["claim"] == "missing":
                mode = " thumb" if "Ghidra thumb" in r["notes"] else ""
                f.write(f"{r['module']} {r['address']}{mode}  # {r['notes']}\n")
    with open(folder / "proposed_excluded_starts.txt", "w", encoding="utf-8", newline="\n") as f:
        f.write("# proposals (scripts/inventory.py), not applied: each entry has two independent sources;\n"
                "# functable.py wants `inside <start>:` or `data:` evidence, read from the game before a line moves\n")
        for r in ready:
            if r["claim"] == "false":
                f.write(f"{r['module']} {r['address']}  # {r['notes']}\n")
    by_source = Counter(s for r in out for s in r["sources"].split())
    print("sources:", ", ".join(f"{k} {v}" for k, v in sorted(by_source.items())),
          "" if ghidra_path else "(no Ghidra export: ghidra, inside and mode left out)")
    print(f"{len(out)} locations (from {sum(by_source.values())} list entries)")
    claims = Counter((r["claim"], min(r["agree"], 3), r["against"] > 0) for r in out)
    for (claim, n, contested), k in sorted(claims.items()):
        print(f"  {claim:9} {n}{'+' if n == 3 else ' '} source{'s' if n > 1 else ' '}"
              f"{' contested' if contested else '          '}: {k}")
    print(f"  touching a matched function: {sum(1 for r in out if r['matched'])}")
    print(f"table: {(folder / 'inventory.csv').relative_to(ROOT).as_posix()}")


if __name__ == "__main__":
    main()
