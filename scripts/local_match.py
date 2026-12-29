"""Ask a local Ollama model to write matching sources, and keep the ones tools/match.py says MATCH.

  python -I scripts/local_match.py [--model M] [--tries 2] [--list FILE]
                                   [--limit N] [--max 64] [--modules DllBattle,DllField]
                                   [--tricks docs/findings/tricks.md] [--neighbors 2] [--csv logs/out.csv]
                                   [--example src/<Module>/unsorted/<file>.cpp ...]
  python -I scripts/local_match.py --bench [N] [--model M]

Candidates come from scripts/scan.py (one scan per module in --modules order), or from --list:
a file with one function per line, `Module:0xADDR` or scan.py's `Module ADDR ...` lines.

For each one the model gets the rules, optional compact techniques from --tricks, worked examples,
optional closest matched neighbours in the same module, target signature/header/callee hints, and
the target's assembly, all capped to stay within --max-prompt-chars so num_ctx is never truncated.
Its reply (markdown fences, assembly blocks, and prose stripped) goes to build/local/<name>.cpp
and is checked with `match.py check --sym`. On DIFFER or ERROR the check's output is sent back;
compile errors get an extra retry (--compile-retries 1 by default) with the exact compiler error.
MATCH sources are immediately copied to src/<Module>/unsorted/ and verified with tools/honest.py
(flagged files are removed and logged as HACK).
"""
import argparse
import bisect
import csv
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
EXAMPLES = ["src/DllBattle/btl/BattleViewSystem/f_DllBattle_0003A448.cpp",
            "src/DllField/field/EventFieldNutsZyoro/f_DllField_0002A8CC.cpp",
            "src/DllField/shared/f_DllField_0008461C.cpp"]
GUESS = "// The class, its fields and their names are guesses: only the offsets are the game's."

RULES = """You write C++ for armcc 4.1 (ARM mode, -O3 -Otime, no RTTI, no exceptions) that compiles to
exactly the given ARM assembly of a Nintendo 3DS game.

Rules:
- Use only the types u8, s8, u16, s16, u32, s32, f32 (and bool, pointers), from #include "types.h".
- NEVER invent #include headers that are not listed in the prompt. Use only #include "types.h" unless
  another existing header is explicitly given below.
- If r0 is dereferenced as an object pointer, define class Unk_<address> with padding arrays
  (u8 unk_<offset>[0x<size>];) and named fields (m_<name>) at the exact offsets used, declare the
  function inside the class, and define it outside (Unk_<address>::<name>). If r0 is an integer or
  not dereferenced, you may write a free function instead.
- Never index past the end of an array; give every accessed offset its own field.
- Forward-declare EVERY external function called via bl/b using `extern <ret> <name>(...);` with
  the exact symbol names listed under External callees. NEVER invent placeholder names like
  some_function or dummy_function.
- Registers r0-r3 hold integer/pointer arguments (s0-s3 hold f32 arguments).
- A copy through one pointer is a struct assignment (*this = *src or m_x = src->m_x).
- NEVER use inline assembly (asm / __asm), volatile, goto, pragmas, or unused locals.
- Reply with valid C++ source code ONLY: no prose, no explanation, no assembly listing."""


def run(*args):
    o = subprocess.run([sys.executable, "-I", *args], capture_output=True, text=True, cwd=ROOT)
    return o.stdout + o.stderr


def name_of(mod, a):
    return f"sub_{a:08X}" if mod == "code.bin" else f"f_{mod}_{a:08X}"


def load_function_table():
    """{(module, addr): row_dict} from config/as-v1.4/functions.csv."""
    table = {}
    path = ROOT / "config" / "as-v1.4" / "functions.csv"
    if path.exists():
        with open(path, encoding="utf-8", newline="") as f:
            for r in csv.DictReader(f):
                table[(r["module"], int(r["start"], 16))] = r
    return table


def candidates(args, func_table):
    if args.list:
        out = []
        for line in Path(args.list).read_text(encoding="utf-8").splitlines():
            m = re.match(r"\s*([\w.]+)[:\s]+(?:0x)?([0-9A-Fa-f]+)\b", line)
            if m and not line.lstrip().startswith("#"):
                mod, addr = m.group(1), int(m.group(2), 16)
                row = func_table.get((mod, addr))
                out.append((mod, addr, int(row["body"]) if row else 0))
        return out
    out = []
    for mod in [m.strip() for m in args.modules.split(",") if m.strip()]:
        scan = LOCAL / f"scan-{mod}.json"
        cmd = ["scripts/scan.py", "--modules", mod, "--max", str(args.max), "--out", str(scan)]
        if args.limit:
            rem = args.limit - len(out)
            if rem <= 0:
                break
            cmd += ["--limit", str(rem)]
        print(run(*cmd).strip(), file=sys.stderr, flush=True)
        for f in json.loads(scan.read_text(encoding="utf-8")):
            out.append((f["m"], f["a"], f["n"]))
    return out


MARK = re.compile(r"^//!\s+([\w.]+):0x([0-9A-Fa-f]+)\s+(\S+)", re.M)


def example(path):
    """(name, assembly, source) of a matched file of src/."""
    src = (ROOT / path).read_text(encoding="utf-8")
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
        marks = MARK.findall(path.read_text(encoding="utf-8", errors="replace"))
        if len(marks) == 1 and path.resolve() not in skip:
            found.append((marks[0][0], int(marks[0][1], 16)))
    step = max(1, len(found) // n)
    return found[::step][:n]


def matched_index():
    """{module: sorted [(addr, sym, path)]} and {(module, addr): signature_line} from src/."""
    by_mod = {}
    sigs = {}
    for path in sorted((ROOT / "src").rglob("*.cpp")):
        text = path.read_text(encoding="utf-8", errors="replace")
        lines = text.splitlines()
        for i, line in enumerate(lines):
            m = MARK.match(line)
            if m:
                mod, addr, sym = m.group(1), int(m.group(2), 16), m.group(3)
                by_mod.setdefault(mod, []).append((addr, sym, path))
                for j in range(i + 1, min(i + 4, len(lines))):
                    s = lines[j].strip()
                    if s and not s.startswith("//"):
                        sigs[(mod, addr)] = s.rstrip("{").strip()
                        break
    for entries in by_mod.values():
        entries.sort(key=lambda x: x[0])
    return by_mod, sigs


def header_declarations():
    """{symbol_or_class: (rel_header_path, declaration_line)} from include/."""
    decls = {}
    inc = ROOT / "include"
    if not inc.exists():
        return decls
    for path in sorted(inc.rglob("*.h")):
        rel = path.relative_to(inc).as_posix()
        for line in path.read_text(encoding="utf-8", errors="replace").splitlines():
            s = line.strip()
            for m in re.finditer(r"\b((?:f|sub)_[A-Za-z0-9_]+|Unk_[A-Za-z0-9_]+)\b", s):
                decls.setdefault(m.group(1), (rel, s))
    return decls


def load_tricks(path_str, max_chars=2600):
    """Load actionable sections of tricks.md, dropping change reports/logs and capping size."""
    if not path_str:
        return ""
    text = (ROOT / path_str).read_text(encoding="utf-8", errors="replace")
    kept = []
    skip_section = False
    for line in text.splitlines():
        if line.startswith("## "):
            low = line.lower()
            skip_section = any(k in low for k in ("change report", "verification result", "reproducing address-only"))
        if not skip_section:
            kept.append(line)
    out = "\n".join(kept).strip()
    if len(out) > max_chars:
        cut = out.rfind("\n", 0, max_chars)
        out = out[:cut if cut > 0 else max_chars].rstrip() + "\n[...]"
    return out


def neighbour_snippet(path, sym, max_chars=900):
    text = path.read_text(encoding="utf-8", errors="replace").strip()
    if len(text) <= max_chars:
        return text
    idx = text.find(sym)
    if idx == -1:
        return text[:max_chars] + "\n// ..."
    start = max(0, text.rfind("\n", 0, max(0, idx - 300)))
    return text[start:start + max_chars].strip() + "\n// ..."


def find_neighbours(index, mod, addr, k, skip_paths):
    entries = index.get(mod)
    if not entries or k <= 0:
        return []
    addrs = [e[0] for e in entries]
    pos = bisect.bisect_left(addrs, addr)
    cand = entries[max(0, pos - k * 2):min(len(entries), pos + k * 2)]
    cand.sort(key=lambda e: abs(e[0] - addr))
    out = []
    for n_addr, n_sym, n_path in cand:
        if n_addr == addr or n_path.resolve() in skip_paths:
            continue
        out.append((f"{mod}:0x{n_addr:08X}", n_sym, neighbour_snippet(n_path, n_sym)))
        if len(out) >= k:
            break
    return out


def target_context(mod, addr, size, asm, func_table, matched_sigs, header_decls):
    """Build concise signature, header, and callee hints from metadata and disassembly."""
    lines = []
    name = name_of(mod, addr)
    row = func_table.get((mod, addr))

    # 1. Existing symbol / header info
    existing_hdr = header_decls.get(name)
    if existing_hdr:
        lines.append(f'Existing header declaration: #include "{existing_hdr[0]}" -> {existing_hdr[1]}')
    elif row and row.get("class"):
        cls = row["class"]
        cls_hdr = header_decls.get(cls)
        if cls_hdr:
            lines.append(f'Existing class header: #include "{cls_hdr[0]}" (class {cls})')
        else:
            lines.append(f'Class hint from table: {cls} (method: {row.get("method") or name})')
    else:
        hdrs = ['#include "types.h"']
        if re.search(r"\b(?:vldr|vstr|vldmia|vstmia|vadd|vsub|vmul|vcmp)\b", asm):
            hdrs.append('("Vec3.h" is also available if a 3-float struct is used)')
        lines.append("Allowed headers: " + " ".join(hdrs) + ". Do NOT invent other #include files.")

    # 2. Extract external branch/call targets
    end_addr = addr + size if size > 0 else addr + len(asm.splitlines()) * 4
    callees = []
    seen_targets = set()
    for line in asm.splitlines():
        m = re.search(r"\b(?:bl|b|blx)\s+#0x([0-9A-Fa-f]+)\b", line)
        if m:
            t = int(m.group(1), 16)
            if not (addr <= t < end_addr) and t not in seen_targets:
                seen_targets.add(t)
                c_name = name_of(mod, t)
                sig = matched_sigs.get((mod, t))
                if sig:
                    callees.append(f"  {c_name} (known matched signature: {sig})")
                else:
                    callees.append(f"  extern <ret> {c_name}(...);  // target 0x{t:08X}")
    if callees:
        lines.append("External callees (MUST forward-declare with extern before calling):")
        lines.extend(callees[:8])

    # 3. Quick register usage hint (r0 dereferenced vs free function)
    r0_deref = bool(re.search(r"\[r0\b", asm))
    uses_fp = bool(re.search(r"\b[sd]\d+\b", asm))
    hint = "r0 is dereferenced (likely `this` pointer of class Unk_%08X)" % addr if r0_deref else \
           "r0 is NOT dereferenced as a struct pointer (may be a free function or integer arg)"
    if uses_fp:
        hint += "; uses VFP floats (f32 / s0-s3)"
    lines.append(f"Signature hint: {hint}.")
    return "\n".join(lines)


def build_prompt(examples, tricks, neighbours, ctx_hints, name, asm, history, max_chars=16000):
    """Assemble prompt within max_chars so Ollama's num_ctx never truncates RULES or target asm."""
    base_head = RULES + "\n"
    target_part = f"\nNow this one.\nFunction: {name}\n{ctx_hints}\nAssembly:\n{asm}\n"
    hist_part = ""
    for code, feedback, is_err in history[-2:]:
        if is_err:
            hist_part += (
                f"\nYour previous source failed to compile:\n{code}\n"
                f"Compiler error:\n{feedback}\n"
                "Fix the compiler error(s) above. Do not invent #include headers; forward-declare all "
                "called functions with extern; declare any out-of-line method inside its class/struct; "
                "never use inline asm. Output C++ source ONLY.\n"
            )
        else:
            hist_part += (
                f"\nYour previous source:\n{code}\nIt compiled, but the assembly differs:\n{feedback}\n"
                "Fix the C++ source so it compiles to exactly the assembly above. Output C++ source ONLY.\n"
            )
    tail = target_part + hist_part + "Source:\n"

    ex_part = ""
    for i, ex in enumerate(examples, 1):
        ex_part += f"\nExample {i}.\nFunction: {ex[0]}\nAssembly:\n{ex[1]}\nSource:\n{ex[2]}\n"

    tricks_part = f"\nMatching techniques (docs/findings/tricks.md):\n{tricks}\n" if tricks else ""
    neigh_part = ""
    if neighbours:
        neigh_part = "\nMatched neighbouring functions in the same module:\n"
        for where, n_sym, src in neighbours:
            neigh_part += f"\n// Neighbour {n_sym} ({where})\n{src}\n"

    # Fit within max_chars by shrinking optional context (neighbours -> tricks -> older history)
    budget = max_chars - len(base_head) - len(ex_part) - len(tail)
    if budget < 0:
        # Shrink history first if needed
        if len(history) > 1:
            return build_prompt(examples, "", [], ctx_hints, name, asm, history[-1:], max_chars)
        return base_head + ex_part + tail
    if len(tricks_part) + len(neigh_part) > budget:
        rem = budget - len(tricks_part)
        if rem > 300:
            neigh_part = neigh_part[:rem].rsplit("\n", 1)[0] + "\n"
        else:
            neigh_part = ""
            if len(tricks_part) > budget:
                tricks_part = tricks_part[:max(0, budget)].rsplit("\n", 1)[0] + "\n" if budget > 200 else ""
    return base_head + tricks_part + ex_part + neigh_part + tail


def ask(args, text):
    body = json.dumps({
        "model": args.model,
        "prompt": text,
        "stream": False,
        "think": args.think,
        "options": {
            "temperature": args.temperature,
            "repeat_penalty": 1.1,
            "num_ctx": args.num_ctx,
            "num_predict": args.num_predict,
            "stop": ["\n// Neighbour ", "\nNeighbour ", "\nExample ", "\nNow this one."],
        },
    }).encode()
    req = urllib.request.Request(args.url, body, {"Content-Type": "application/json"})
    for wait in (10, 30, None):
        try:
            with urllib.request.urlopen(req, timeout=args.timeout) as r:
                return json.loads(r.read())["response"]
        except (urllib.error.URLError, ConnectionError) as e:
            if wait is None:
                raise
            print(f"  ollama: {e}; again in {wait}s", file=sys.stderr, flush=True)
            time.sleep(wait)


ASM_LINE_RE = re.compile(r"^\s*[0-9A-Fa-f]{8}\s+[0-9A-Fa-f]{8}\s+\w+")
CPP_START_RE = re.compile(
    r"^\s*(?:#include\b|//!|//|/\*|extern\b|class\b|struct\b|typedef\b|namespace\b|"
    r"static\b|inline\b|const\b|void\b|bool\b|int\b|unsigned\b|signed\b|"
    r"[us](?:8|16|32|64)\b|f(?:32|64)\b|Unk_\w+)"
)
PROMPT_ECHO_RE = re.compile(r"^\s*(?:Neighbour\s+\S+\s*\(|Source:|Assembly:|Example\s+\d+\.|Now this one\.)")


def _looks_like_asm(text):
    lines = [l for l in text.splitlines() if l.strip()]
    if not lines:
        return True
    asm_hits = sum(1 for l in lines if ASM_LINE_RE.match(l))
    return asm_hits >= max(2, len(lines) // 2)


def _strip_prose(text):
    lines = [l for l in text.splitlines() if not l.strip().startswith("```") and not PROMPT_ECHO_RE.match(l)]
    # Drop leading prose until the first C++-looking line
    start = 0
    for i, l in enumerate(lines):
        if CPP_START_RE.match(l):
            start = i
            break
    lines = lines[start:]
    # Drop trailing prose after the last closing brace '}'
    last_brace = None
    for i in range(len(lines) - 1, -1, -1):
        if "}" in lines[i]:
            last_brace = i
            break
    if last_brace is not None:
        lines = lines[:last_brace + 1]
    return "\n".join(lines).strip()


def unfence(reply):
    """Extract C++ source from model output, rejecting assembly blocks and stripping prose."""
    reply = re.sub(r"<think>.*?</think>", "", reply, flags=re.S)
    blocks = re.findall(r"```([\w+-]*)[ \t]*\n(.*?)```", reply, re.S)
    if blocks:
        cpp_blocks = []
        for lang, body in blocks:
            tag = lang.lower()
            if tag in ("asm", "arm", "armasm", "s", "text", "txt", "diff"):
                continue
            if _looks_like_asm(body):
                continue
            prio = 2 if tag in ("cpp", "c++", "cxx", "c") else 1
            cpp_blocks.append((prio, len(body), body))
        if cpp_blocks:
            cpp_blocks.sort(key=lambda x: (x[0], x[1]), reverse=True)
            cleaned = _strip_prose(cpp_blocks[0][2])
            if cleaned:
                return cleaned + "\n"
    cleaned = _strip_prose(reply)
    return (cleaned or reply.strip()) + "\n"


def finish(code, mod, a, name):
    """Ensure #include "types.h", the //! line match.py reads, and the guess comment."""
    lines = code.splitlines()
    # Ensure #include "types.h" if basic fixed-width types are used
    if re.search(r"\b(?:u8|s8|u16|s16|u32|s32|f32)\b", code) and not re.search(r'#\s*include\s*"types\.h"', code):
        lines.insert(0, '#include "types.h"')
    code_now = "\n".join(lines)
    if not re.search(rf"^//!\s+{re.escape(mod)}:0x0*{a:X}\b", code_now, re.M | re.I):
        lines = [l for l in lines if not l.startswith("//!")]
        at = next((i for i in range(len(lines) - 1, -1, -1)
                   if re.search(rf"\b{re.escape(name)}\s*\(", lines[i]) and not lines[i].rstrip().endswith(";")), None)
        if at is not None:
            lines.insert(at, f"//! {mod}:0x{a:08X} {name}")
    code_now = "\n".join(lines)
    if GUESS not in code_now and "Unk_" in code_now:
        at = next((i + 1 for i, l in enumerate(lines) if l.startswith("#include")), 0)
        lines[at:at] = ["", GUESS]
    return "\n".join(lines) + "\n"


def feedback_of(out):
    """The useful part of a check's output: the differing words or compiler errors."""
    keep = [l for l in out.splitlines() if not l.startswith("_Z") and "RESULT:" not in l]
    return "\n".join(keep).strip()[:2000] or out.strip()[:2000]


def attempt(args, ex, tricks, neighbours, ctx_hints, mod, a, size, asm, folder):
    name = name_of(mod, a)
    where = f"{mod}:0x{a:08X}"
    path = folder / f"{name}.cpp"
    history, tries, compile_retries_left, result, start = [], 0, args.compile_retries, "ERROR", time.time()
    max_total_tries = args.tries + args.compile_retries
    normal_tries = 0
    while normal_tries < args.tries and tries < max_total_tries:
        tries += 1
        try:
            p_text = build_prompt(ex, tricks, neighbours, ctx_hints, name, asm, history, args.max_prompt_chars)
            code = finish(unfence(ask(args, p_text)), mod, a, name)
        except (urllib.error.URLError, TimeoutError, KeyError, OSError) as e:
            result = "OLLAMA"
            history.append(("", f"request failed: {e}", True))
            break
        path.write_text(code, encoding="utf-8", newline="\n")
        out = run("tools/match.py", "check", path.relative_to(ROOT).as_posix(), where, "--sym", name)
        m = re.search(r"RESULT: (\S+)", out)
        result = m.group(1) if m else "ERROR"
        if result == "MATCH":
            break
        is_err = (result == "ERROR")
        history.append((code, feedback_of(out), is_err))
        if is_err and compile_retries_left > 0:
            compile_retries_left -= 1
            # Do not consume a normal_try for this compile-error retry
            continue
        normal_tries += 1
    return dict(function=name, module=mod, address=f"0x{a:08X}", size=size, result=result, tries=tries,
                seconds=round(time.time() - start, 1), source=path.relative_to(ROOT).as_posix(),
                last_feedback=history[-1][1] if history and result != "MATCH" else "")


def keep_one(r, index=None, matched_sigs=None):
    """Copy a single MATCH source into src/, verify with tools/honest.py, remove if flagged."""
    if r["result"] != "MATCH":
        return
    dest = ROOT / "src" / r["module"] / "unsorted" / f"{r['function']}.cpp"
    if dest.exists():
        r["result"] = "MATCH (exists)"
        return
    dest.parent.mkdir(parents=True, exist_ok=True)
    shutil.copyfile(ROOT / r["source"], dest)
    proc = subprocess.run([sys.executable, "-I", "tools/honest.py", str(dest)],
                          capture_output=True, text=True, cwd=ROOT)
    if proc.returncode != 0:
        dest.unlink(missing_ok=True)
        why = (proc.stdout + proc.stderr).strip().splitlines()[0] if (proc.stdout + proc.stderr).strip() else "honest.py failed"
        r["result"], r["honest"] = "HACK", why
        return
    r["kept"] = dest.relative_to(ROOT).as_posix()
    addr = int(r["address"], 16)
    if index is not None:
        entries = index.setdefault(r["module"], [])
        bisect.insort(entries, (addr, r["function"], dest))
    if matched_sigs is not None:
        lines = dest.read_text(encoding="utf-8", errors="replace").splitlines()
        for i, l in enumerate(lines):
            if MARK.match(l) and i + 1 < len(lines):
                matched_sigs[(r["module"], addr)] = lines[i + 1].strip().rstrip("{").strip()
                break


def main():
    ap = argparse.ArgumentParser(description=__doc__.split("\n")[0])
    ap.add_argument("--model", default="qwen2.5-coder:14b-instruct-q4_K_M")
    ap.add_argument("--url", default="http://localhost:11434/api/generate")
    ap.add_argument("--tries", type=int, default=2)
    ap.add_argument("--compile-retries", type=int, default=1,
                    help="extra retries on compile ERROR with compiler error in prompt (default: 1)")
    ap.add_argument("--list", help="file of Module:0xADDR lines instead of scan.py's list")
    ap.add_argument("--limit", type=int, default=0, help="scan.py: keep the first N")
    ap.add_argument("--max", type=int, default=64, help="scan.py: largest body in bytes")
    ap.add_argument("--modules", default="DllBattle,DllField", help="scan.py: modules (processed in order)")
    ap.add_argument("--example", action="append", help="a matched source shown to the model "
                    "(repeat it; default: a getter, a setter and a copy of src/)")
    ap.add_argument("--tricks", help="markdown file of matching techniques (compactly trimmed)")
    ap.add_argument("--neighbors", type=int, default=0, help="include up to N closest matched neighbours per function")
    ap.add_argument("--max-prompt-chars", type=int, default=16000,
                    help="cap prompt length in chars so Ollama num_ctx is never silently truncated")
    ap.add_argument("--csv", help="append every attempt (function,size,result,seconds) to this CSV file")
    ap.add_argument("--no-keep", action="store_true", help="do not copy MATCH files into src/ (for testing)")
    ap.add_argument("--bench", type=int, nargs="?", const=20, default=0, metavar="N",
                    help="re-derive N (20) functions already matched in src/, in build/local/bench/ "
                         "only, to measure the model; src/ is not touched")
    ap.add_argument("--think", action="store_true", help="let a thinking model think (slow)")
    ap.add_argument("--temperature", type=float, default=0.2)
    ap.add_argument("--num-ctx", type=int, default=8192)
    ap.add_argument("--num-predict", type=int, default=1024, help="most tokens of one reply")
    ap.add_argument("--timeout", type=int, default=600, help="seconds per model reply")
    args = ap.parse_args()

    func_table = load_function_table()
    examples = args.example or EXAMPLES
    exs = [example(e) for e in examples]
    skip_paths = {(ROOT / e).resolve() for e in examples}
    tricks = load_tricks(args.tricks) if args.tricks else ""
    index, matched_sigs = matched_index()
    header_decls = header_declarations()

    tag = re.sub(r"[^\w.-]", "_", args.model)
    if args.bench:
        folder, log = LOCAL / "bench" / tag, LOCAL / f"bench-{tag}.json"
        todo = candidates(args, func_table) if args.list else [
            (m, a, int(func_table[(m, a)]["body"]) if (m, a) in func_table else 0)
            for m, a in bench_set(args.bench, examples)
        ]
    else:
        folder, log = LOCAL, LOCAL / "results.json"
        todo = candidates(args, func_table)
    folder.mkdir(parents=True, exist_ok=True)

    csv_file = None
    csv_writer = None
    if args.csv:
        csv_path = Path(args.csv) if Path(args.csv).is_absolute() else (ROOT / args.csv)
        csv_path.parent.mkdir(parents=True, exist_ok=True)
        need_header = not csv_path.exists() or csv_path.stat().st_size == 0
        csv_file = open(csv_path, "a", encoding="utf-8", newline="")
        csv_writer = csv.writer(csv_file)
        if need_header:
            csv_writer.writerow(["function", "size", "result", "seconds"])
            csv_file.flush()

    fresh = args.bench and not args.list
    old = {r["function"]: r for r in json.loads(log.read_text(encoding="utf-8"))} if log.exists() and not fresh else {}

    rows, start = [], time.time()
    try:
        for i, (mod, a, size) in enumerate(todo, 1):
            asm = run("tools/match.py", "show", f"{mod}:0x{a:08X}").strip()
            neighbours = find_neighbours(index, mod, a, args.neighbors, skip_paths) if args.neighbors > 0 else []
            ctx_hints = target_context(mod, a, size, asm, func_table, matched_sigs, header_decls)
            r = attempt(args, exs, tricks, neighbours, ctx_hints, mod, a, size, asm, folder)
            if not args.bench and not args.no_keep:
                keep_one(r, index if args.neighbors > 0 else None, matched_sigs)
            print(f"[{i}/{len(todo)}] {r['function']:22} {size:3}B {r['result']:14} tries={r['tries']} {r['seconds']}s",
                  file=sys.stderr, flush=True)
            rows.append(r)
            if csv_writer:
                csv_writer.writerow([r["function"], r["size"], r["result"], r["seconds"]])
                csv_file.flush()
            old[r["function"]] = dict(r, model=args.model)
            log.write_text(json.dumps(list(old.values()), indent=1), encoding="utf-8")
    finally:
        if csv_file:
            csv_file.close()

    print(f"\n{args.model}{' (bench: already matched in src/)' if args.bench else ''}")
    print(f"{'function':22} {'result':15} {'tries':>5} {'seconds':>8}")
    for r in rows:
        print(f"{r['function']:22} {r['result']:15} {r['tries']:>5} {r['seconds']:>8}")
    hits = [r for r in rows if r["result"] == "MATCH"]
    print(f"\nMATCH {len(hits)} of {len(rows)}; tries {sum(r['tries'] for r in rows)} "
          f"(per MATCH {sum(r['tries'] for r in hits) / max(1, len(hits)):.1f}); "
          f"time {time.time() - start:.0f}s; "
          f"{'nothing written to src/' if (args.bench or args.no_keep) else 'kept in src/'}; log: {log.relative_to(ROOT)}")


if __name__ == "__main__":
    main()
