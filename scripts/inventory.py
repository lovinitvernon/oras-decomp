"""F6: the function-inventory candidate lists as one table, by location, with how many
independent sources point at each. It changes no table: a boundary moves only with its
evidence (config/<version>/excluded_starts.txt, extra_starts.txt, tools/functable.py --update).

  python -I scripts/inventory.py [--ghidra FILE]     build/<version>/inventory/inventory.csv
                                                      and a summary

Sources, each a claim about one address:

  missing start (a function starts here; the table has no entry)
    ghidra       Ghidra's own analysis has a function here (--ghidra: `ghidra_server.py table
                 code.bin` of an independent project, never one seeded from the table)
    tailstarts   tools/tailstarts.py: a tail call the linker made a NOP ends the function before
    unreached    tools/unreached.py: code after a function's end that nothing in it reaches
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

CLAIM = {"ghidra": "missing", "tailstarts": "missing", "unreached": "missing",
         "inside": "false", "runs_past": "false", "pool_past": "false", "mode": "mode",
         "through": "false"}
OPPOSITE = {"missing": "false", "false": "missing", "mode": None}


def table():
    """{module: {start: row}} of functions.csv."""
    out = defaultdict(dict)
    with open(config.CONFIG / "functions.csv", encoding="utf-8", newline="") as f:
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


def ghidra(path):
    """[(entry, end, mode, contiguous)] of a `ghidra_server.py table` export, thunks left out.
    contiguous: the body is every byte from entry to end (a jump table's words, which Ghidra
    keeps out of a body, make it not), so an address before end is inside its code."""
    out = []
    for line in Path(path).read_text(encoding="utf-8").splitlines():
        p = line.split()
        if len(p) >= 5 and re.fullmatch(r"[0-9A-Fa-f]+", p[0]) and p[4] != "thunk":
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


def walk(module, lo, limit, thumb):
    """("exit" | "limit" | "undecodable", pool words at or past limit): the function at lo
    walked as one, up to the next start."""
    from capstone import arm as A
    im, md = _image(module), _cs(thumb)
    at, far, pool, last_cmp, jt = lo, lo, set(), None, []
    al = (A.ARM_CC_AL, A.ARM_CC_INVALID)
    while at < limit:
        skip = [e for (s, e) in jt if s <= at < e]
        if skip:
            at = skip[0]
            continue
        if at in pool:
            break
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
            jt.append((table_at, table_at + 4 * count))
        if i.mnemonic == "cmp" and len(i.operands) == 2 and i.operands[1].type == A.ARM_OP_IMM:
            last_cmp = i.operands[1].imm
        for op in i.operands:
            if op.type == A.ARM_OP_MEM and op.mem.base == A.ARM_REG_PC and op.mem.index == 0:
                pool.add((((i.address + 4) & ~3) if thumb else i.address + 8) + op.mem.disp)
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
        if out and at > far:
            return "exit", sorted(p for p in pool if p >= limit)
    return "limit", sorted(p for p in pool if p >= limit)


# -- the table --------------------------------------------------------------------------

def collect(rows, ghidra_path=None, lists=None):
    """{(module, address): {source: note}}."""
    found = defaultdict(dict)
    code = rows.get("code.bin", {})
    if ghidra_path:
        funcs = ghidra(ghidra_path)
        entries = {e: (end, mode, whole) for e, end, mode, whole in funcs}
        for e, (end, mode, _) in entries.items():
            r = code.get(e)
            if r is None:
                found[("code.bin", e)]["ghidra"] = f"Ghidra {mode}, to {end:08X}"
            elif r["mode"] != mode:
                found[("code.bin", e)]["mode"] = f"table {r['mode']}, Ghidra {mode}"
        starts = sorted(entries)
        import bisect

        def inside(a):
            k = bisect.bisect_right(starts, a) - 1
            if k >= 0 and starts[k] != a and entries[starts[k]][2] and entries[starts[k]][0] > a:
                return starts[k]
            return None
        for a in code:
            host = inside(a)
            if host is not None:
                found[("code.bin", a)]["inside"] = f"inside Ghidra's {host:08X}"
        ghidra_inside = inside
    else:
        ghidra_inside = None
    for name in ("tailstarts", "unreached"):
        for module, a in (lists or {}).get(name, listed(config.BUILD / f"{name}.txt")):
            if a not in rows.get(module, {}):
                found[(module, a)][name] = "proposed"
                host = ghidra_inside(a) if ghidra_inside and module == "code.bin" else None
                if host is not None:
                    found[(module, a)]["through"] = f"Ghidra's {host:08X} runs through it"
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


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("--ghidra", help="a `ghidra_server.py table code.bin` export of an independent analysis")
    a = ap.parse_args()
    ghidra_path = a.ghidra
    default = config.BUILD / "inventory" / "ghidra_independent_code.bin.txt"
    if ghidra_path is None and default.exists():
        ghidra_path = default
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
