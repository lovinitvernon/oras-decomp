"""Ask a local Ollama model to write matching sources, and keep the ones tools/match.py says MATCH.

  python -I scripts/local_match.py [--model M] [--tries 5] [--list FILE]
                                   [--limit N] [--max 64] [--modules DllBattle,DllField]
                                   [--example src/<Module>/unsorted/<file>.cpp ...]
  python -I scripts/local_match.py --bench [N] [--model M]

Candidates come from scripts/scan.py (its list goes to build/local/scan.json), or from --list:
a file with one function per line, `Module:0xADDR` or scan.py's `Module ADDR ...` lines.

For each one the model gets the rules, three worked examples (a getter, a setter and a copy
through one pointer: matched sources of src/ and their code from `match.py show`), and the
target's name and code. Its reply (markdown fences removed)
goes to build/local/<name>.cpp and is checked with `match.py check --sym`; on anything but
MATCH the check's output is sent back, up to --tries times. MATCH sources are copied to
src/<Module>/unsorted/, tools/honest.py runs on them, and the ones it flags are removed.

Results go to build/local/results.json (merged by function) and a table on stdout. Nothing is
committed. build/ is not committed either: it holds the game's code.

--bench re-derives N functions already matched in src/ (spread over them, the examples left
out) to show what the model can match at all. Its sources go to build/local/bench/<model>/ and
its log to build/local/bench-<model>.json; src/ is never written. With --list it re-derives
those functions instead, and merges them into that log.
"""
import argparse
import json
import re
import shutil
import subprocess
import sys
import time
import urllib.error
import urllib.request
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
LOCAL = ROOT / "build" / "local"
# a getter, a setter with arguments, and a copy through one pointer
EXAMPLES = ["src/DllBattle/unsorted/f_DllBattle_0003A448.cpp",
            "src/DllField/unsorted/f_DllField_0002A8CC.cpp",
            "src/DllField/unsorted/f_DllField_0008461C.cpp"]
GUESS = "// The class, its fields and their names are guesses: only the offsets are the game's."

RULES = """You write C++ for armcc 4.1 (ARM mode, -O3 -Otime, no RTTI, no exceptions) that compiles to
exactly the given ARM assembly of a Nintendo 3DS game.

Rules:
- Use only the types u8, s8, u16, s16, u32, s32, f32 (and bool, pointers), from #include "types.h".
- The function is a member of class Unk_<address> (the address in the function's name).
  Lay the class out with padding arrays (u8 unk_<offset>[0x<size>];) and named fields
  (m_<name>) so each field sits at the offset the assembly uses. `this` is r0.
- Declare the function inside the class, and define it outside (Unk_<address>::<name>).
- Never index past the end of an array; give every accessed offset its own field.
- Registers r0-r3 hold arguments. If the code uses r2 or r3 as scratch, the function likely has
  extra unused parameters.
- A copy through one pointer is a struct assignment (*this = *src or m_x = src->m_x).
- No inline assembly, volatile, goto, pragmas, or unused locals.
- Reply with the C++ source only: no explanation."""


def run(*args):
    o = subprocess.run([sys.executable, "-I", *args], capture_output=True, text=True, cwd=ROOT)
    return o.stdout + o.stderr


def name_of(mod, a):
    return f"f_{mod}_{a:08X}"


def candidates(args):
    if args.list:
        out = []
        for line in Path(args.list).read_text().splitlines():
            m = re.match(r"\s*(\w+)[:\s]+(?:0x)?([0-9A-Fa-f]+)\b", line)
            if m and not line.lstrip().startswith("#"):
                out.append((m.group(1), int(m.group(2), 16)))
        return out
    scan = LOCAL / "scan.json"
    cmd = ["scripts/scan.py", "--modules", args.modules, "--max", str(args.max), "--out", str(scan)]
    if args.limit:
        cmd += ["--limit", str(args.limit)]
    print(run(*cmd).strip(), file=sys.stderr)
    return [(f["m"], f["a"]) for f in json.loads(scan.read_text())]


MARK = re.compile(r"^//!\s+(\w+):0x([0-9A-Fa-f]+)\s+(\S+)", re.M)


def example(path):
    """(name, assembly, source) of a matched file of src/."""
    src = (ROOT / path).read_text()
    m = MARK.search(src)
    if not m:
        sys.exit(f"{path}: no //! line")
    return m.group(3), run("tools/match.py", "show", f"{m.group(1)}:0x{m.group(2)}").strip(), src.strip()


def bench_set(n, examples):
    """n matched functions of src/, spread over the sorted list of one-function sources,
    the examples left out (the model would only copy them)."""
    skip = {(ROOT / e).resolve() for e in examples}
    found = []
    for path in sorted((ROOT / "src").rglob("*.cpp")):
        marks = MARK.findall(path.read_text(errors="replace"))
        if len(marks) == 1 and path.resolve() not in skip:
            found.append((marks[0][0], int(marks[0][1], 16)))
    step = max(1, len(found) // n)
    return found[::step][:n]


def prompt(examples, name, asm, history):
    p = RULES + "\n"
    for i, ex in enumerate(examples, 1):
        p += f"\nExample {i}.\nFunction: {ex[0]}\nAssembly:\n{ex[1]}\nSource:\n{ex[2]}\n"
    p += f"\nNow this one.\nFunction: {name}\nAssembly:\n{asm}\n"
    for code, feedback in history[-2:]:
        p += (f"\nYour previous source:\n{code}\nIt does not match. The check said:\n{feedback}\n"
              "Fix the source so it compiles to exactly the assembly above.\n")
    return p + "Source:\n"


def ask(args, text):
    body = json.dumps({"model": args.model, "prompt": text, "stream": False, "think": args.think,
                       "options": {"temperature": args.temperature, "num_ctx": args.num_ctx,
                                   "num_predict": args.num_predict}}).encode()
    req = urllib.request.Request(args.url, body, {"Content-Type": "application/json"})
    for wait in (10, 30, None):
        try:
            with urllib.request.urlopen(req, timeout=args.timeout) as r:
                return json.loads(r.read())["response"]
        except (urllib.error.URLError, ConnectionError) as e:
            # Ollama answers 500 when a model fails to load or another one is being swapped out
            if wait is None:
                raise
            print(f"  ollama: {e}; again in {wait}s", file=sys.stderr, flush=True)
            time.sleep(wait)


def unfence(reply):
    reply = re.sub(r"<think>.*?</think>", "", reply, flags=re.S)
    blocks = re.findall(r"```[\w+-]*[ \t]*\n(.*?)```", reply, re.S)
    if blocks:
        return max(blocks, key=len).strip() + "\n"
    return "\n".join(l for l in reply.strip().splitlines() if not l.strip().startswith("```")) + "\n"


def finish(code, mod, a, name):
    """the //! line match.py and scan.py read, and the guess note, when the model left them out."""
    lines = code.splitlines()
    if not re.search(rf"^//!\s+{mod}:0x0*{a:X}\b", code, re.M | re.I):
        lines = [l for l in lines if not l.startswith("//!")]
        at = next((i for i in range(len(lines) - 1, -1, -1)
                   if re.search(rf"\b{name}\s*\(", lines[i]) and not lines[i].rstrip().endswith(";")), None)
        if at is not None:
            lines.insert(at, f"//! {mod}:0x{a:08X} {name}")
    if GUESS not in code and "Unk_" in code:
        at = next((i + 1 for i, l in enumerate(lines) if l.startswith("#include")), 0)
        lines[at:at] = ["", GUESS]
    return "\n".join(lines) + "\n"


def feedback_of(out):
    """the useful part of a check's output: the differing words, the compiler's errors."""
    keep = [l for l in out.splitlines() if not l.startswith("_Z") and "RESULT:" not in l]
    return "\n".join(keep).strip()[:3000] or out.strip()[:3000]


def attempt(args, ex, mod, a, folder):
    name = name_of(mod, a)
    where = f"{mod}:0x{a:08X}"
    asm = run("tools/match.py", "show", where).strip()
    path = folder / f"{name}.cpp"
    history, tries, result, start = [], 0, "ERROR", time.time()
    for tries in range(1, args.tries + 1):
        try:
            code = finish(unfence(ask(args, prompt(ex, name, asm, history))), mod, a, name)
        except (urllib.error.URLError, TimeoutError, KeyError) as e:
            result = "OLLAMA"
            history.append(("", f"request failed: {e}"))
            break
        path.write_text(code, newline="\n")
        out = run("tools/match.py", "check", path.relative_to(ROOT).as_posix(), where, "--sym", name)
        m = re.search(r"RESULT: (\S+)", out)
        result = m.group(1) if m else "ERROR"
        if result == "MATCH":
            break
        history.append((code, feedback_of(out)))
    return dict(function=name, module=mod, address=f"0x{a:08X}", result=result, tries=tries,
                seconds=round(time.time() - start, 1), source=path.relative_to(ROOT).as_posix(),
                last_feedback=history[-1][1] if history and result != "MATCH" else "")


def keep(rows):
    """copy MATCH sources into src/, then remove the ones tools/honest.py flags."""
    copied = []
    for r in rows:
        if r["result"] != "MATCH":
            continue
        dest = ROOT / "src" / r["module"] / "unsorted" / f"{r['function']}.cpp"
        if dest.exists():
            r["result"] = "MATCH (exists)"
            continue
        dest.parent.mkdir(parents=True, exist_ok=True)
        shutil.copyfile(ROOT / r["source"], dest)
        r["kept"] = dest.relative_to(ROOT).as_posix()
        copied.append((r, dest))
    if not copied:
        return
    out = run("tools/honest.py", *[str(d) for _, d in copied])
    flagged = {}
    for line in out.splitlines():
        path, sep, why = line.rpartition(": ")
        if sep and path:
            flagged[Path(path).resolve()] = why.strip()
    for r, dest in copied:
        why = flagged.get(dest.resolve())
        if why:
            dest.unlink()
            r["result"], r["honest"] = "HACK", why
            r.pop("kept")


def main():
    ap = argparse.ArgumentParser(description=__doc__.split("\n")[0])
    ap.add_argument("--model", default="qwen2.5-coder:14b-instruct-q4_K_M")
    ap.add_argument("--url", default="http://localhost:11434/api/generate")
    ap.add_argument("--tries", type=int, default=5)
    ap.add_argument("--list", help="file of Module:0xADDR lines instead of scan.py's list")
    ap.add_argument("--limit", type=int, default=0, help="scan.py: keep the first N")
    ap.add_argument("--max", type=int, default=64, help="scan.py: largest body in bytes")
    ap.add_argument("--modules", default="DllBattle,DllField", help="scan.py: modules")
    ap.add_argument("--example", action="append", help="a matched source shown to the model "
                    "(repeat it; default: a getter, a setter and a copy of src/)")
    ap.add_argument("--bench", type=int, nargs="?", const=20, default=0, metavar="N",
                    help="re-derive N (20) functions already matched in src/, in build/local/bench/ "
                         "only, to measure the model; src/ is not touched")
    ap.add_argument("--think", action="store_true", help="let a thinking model think (slow)")
    ap.add_argument("--temperature", type=float, default=0.2)
    ap.add_argument("--num-ctx", type=int, default=8192)
    ap.add_argument("--num-predict", type=int, default=2048, help="most tokens of one reply")
    ap.add_argument("--timeout", type=int, default=600, help="seconds per model reply")
    args = ap.parse_args()

    examples = args.example or EXAMPLES
    exs = [example(e) for e in examples]
    tag = re.sub(r"[^\w.-]", "_", args.model)
    if args.bench:
        folder, log = LOCAL / "bench" / tag, LOCAL / f"bench-{tag}.json"
        todo = candidates(args) if args.list else bench_set(args.bench, examples)
    else:
        folder, log = LOCAL, LOCAL / "results.json"
        todo = candidates(args)
    folder.mkdir(parents=True, exist_ok=True)

    rows, start = [], time.time()
    for mod, a in todo:
        r = attempt(args, exs, mod, a, folder)
        print(f"{r['function']:22} {r['result']:7} tries={r['tries']} {r['seconds']}s", file=sys.stderr, flush=True)
        rows.append(r)
    if not args.bench:
        keep(rows)

    fresh = args.bench and not args.list
    old = {r["function"]: r for r in json.loads(log.read_text())} if log.exists() and not fresh else {}
    old.update({r["function"]: dict(r, model=args.model) for r in rows})
    log.write_text(json.dumps(list(old.values()), indent=1))

    print(f"\n{args.model}{' (bench: already matched in src/)' if args.bench else ''}")
    print(f"{'function':22} {'result':15} {'tries':>5} {'seconds':>8}")
    for r in rows:
        print(f"{r['function']:22} {r['result']:15} {r['tries']:>5} {r['seconds']:>8}")
    hits = [r for r in rows if r["result"] == "MATCH"]
    print(f"\nMATCH {len(hits)} of {len(rows)}; tries {sum(r['tries'] for r in rows)} "
          f"(per MATCH {sum(r['tries'] for r in hits) / max(1, len(hits)):.1f}); "
          f"time {time.time() - start:.0f}s; "
          f"{'nothing written to src/' if args.bench else 'kept in src/'}; log: {log.relative_to(ROOT)}")


if __name__ == "__main__":
    main()
