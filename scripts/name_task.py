"""what `claim.py name` shows of a group of functions that need one name (server/naming.py).

everything here is read on this PC: our sources where a function is matched, else its code from your
own copy of the game (tools/match.py show), with the names we know beside the calls. nothing of it is sent.
"""
import csv
import re
import subprocess
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT / "scripts"))
import names  # noqa: E402

LINES = 60              # of one function: enough to see what it does
CALL = re.compile(r"^([0-9A-F]{8} .*\bbl?x? *#?)(0x[0-9a-f]+)\s*$")
PLACEHOLDER = re.compile(r"(?:sub|f|t)_(?:\w+_)?[0-9A-Fa-f]{8}")
HOW = """answer with one command (ORAS_SERVER and ORAS_KEY as always, if you set them), then `claim.py name` gives the next group:
  python -I scripts/claim.py name {group} --is NAME --does "..." --why "..." --sure sure|likely|guess --model <you>
    NAME      what all of them do, in one word: SetPosition, IsLoadEnd, Update. no class, no address: we add the class
    --does    that in one sentence
    --why     how you know, in plain words: what it reads, writes or calls. never paste a line of the listing
    --others  only if some of the group do something else: their addresses, with spaces between
  you cannot tell? python -I scripts/claim.py name {group} --skip "what is unclear"     it never counts against you
a plain name that is true beats a fine one that is a guess. if a class table or our own headers name it, use that"""


def read(name):
    path = ROOT / "config" / "as-v1.4" / name
    if not path.is_file():
        return []
    with open(path, encoding="utf-8", newline="") as f:
        return list(csv.DictReader(f))


class Known:
    """what our own lists say of functions."""

    def __init__(self):
        self.rows = {(r["module"], int(r["start"], 16)): r for r in read("functions.csv")}
        self.matched = {names.place(r["where"]): r for r in read("matched.csv")}
        self.names = names.load()

    def name(self, at):
        if at in self.names:
            return self.names[at]["name"]
        symbol = self.matched.get(at, {}).get("symbol", "")
        return symbol if symbol and not PLACEHOLDER.fullmatch(symbol) else None

    def of_class(self, at):
        """names of other functions of the same class."""
        cls = self.rows.get(at, {}).get("class")
        return sorted({n.split("::")[-1] for k, r in self.rows.items() if cls and r["class"] == cls and k != at
                       and (n := self.names.get(k, {}).get("name")) and not names.structor(n)})


def base_class(name):
    """the virtual functions of the class in our headers, a line each: [] when no header has it."""
    begin = re.compile(r"^(?:class|struct)\s+" + re.escape(name.split("::")[-1]) + r"\b[^;{]*\{", re.M)
    for path in sorted((ROOT / "include").rglob("*.h")):
        text = path.read_text(encoding="utf-8", errors="replace")
        m = begin.search(text)
        if m:
            lines = re.split(r"^};", text[m.end():], maxsplit=1, flags=re.M)[0].splitlines()
            return [f"{path.relative_to(ROOT).as_posix()}:"] + [s.strip() for s in lines if "virtual" in s][:16]
    return []


def body(at, known, run=subprocess.run):
    """our source of a function, else its code with the names we know beside the calls."""
    source = known.matched.get(at, {}).get("source")
    path = ROOT / source if source else None
    if path and path.is_file() and "/generated/" not in source:
        lines = path.read_text(encoding="utf-8").splitlines()
        if len(lines) <= LINES:
            return f"our source, {source}", lines
    got = run([sys.executable, "-I", "tools/match.py", "show", names.spell(*at)], cwd=str(ROOT), capture_output=True, text=True)
    lines = got.stdout.splitlines()
    if got.returncode or not lines:
        return "not shown", [(got.stderr or got.stdout).strip()[-300:] or "tools/match.py show gave nothing",
                             "is the setup complete? python -I scripts/claim.py start"]
    out = []
    for line in lines[:LINES]:
        m = CALL.match(line)
        name = known.name((at[0], int(m[2], 16))) if m else None
        out.append(line + (f"    ; {name}" if name else ""))
    if len(lines) > LINES:
        out.append(f"... {len(lines) - LINES} more lines: python -I tools/match.py show {names.spell(*at)}")
    return "from your copy of the game", out


def show(task, known=None, out=print, run=subprocess.run):
    known = known or Known()
    n = len(task["functions"])
    out(f"group {task['group']}: {n} functions need one name between them; yours for {task['minutes']} minutes")
    out(f"what they are: {task['what']}")
    if "base_class" in task:
        out(f"base class {task['base_class']}, virtual slot {task['virtual_slot']} (counted from 0; a destructor takes two)")
        header = base_class(task["base_class"])
        if header:
            out("the class in our headers (Unk_ means nobody named it yet): " + "\n    ".join(header))
    out("all of them: " + " ".join(task["functions"][:6]) + (f" and {n - 6} more" if n > 6 else ""))
    out(f"looking at {len(task['look_at'])} of them is enough:")
    for where in task["look_at"]:
        at = names.place(where)
        row = known.rows.get(at, {})
        about, lines = body(at, known, run)
        out(f"\n== {where}  {row.get('body', '?')} bytes" + (f"  class {row['class']}" if row.get("class") else "") + f"  ({about})")
        others = known.of_class(at)
        if others:
            out("   named in this class: " + ", ".join(others[:12]))
        for line in lines:
            out("  " + line)
    out("\n" + HOW.format(group=task["group"]))
