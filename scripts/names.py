"""The names we know for functions, also ones nobody has matched yet: config/as-v1.4/names.csv.

  python -I scripts/names.py check          is the list in order? needs no game
  python -I scripts/names.py show <where>   the name of one function, and the symbol for its //! line

One line a function, sorted by program and address as in matched.csv: where,name,from,status

  name     a C name, or a C++ name with its classes and without parameters (xy_system::bg::System::SetIsCallDraw)
  from     script-command   the game has a script command of this name. ScrCmd_ in front is ours, and the
                            command's leading underscore goes, unless another command of the program then has
                            the same name (ScrCmd__MdlAcmdSet beside ScrCmd_MdlAcmdSet)
           export           the program exports the function by this name
           class-table      a constructor or destructor: the class name is in the game's own type information, and
                            the function sets that class's table or stands in it
           own-text         the function's own error text begins with its name
           ours             made up from what the function does
  status   proven           the game gives this very function the name, or its class and what it does there
           guess            everything else; a name that is ours always is

A name is there once in a program: when two functions have the same one, both end in their address
(ScrCmd_GetKeyCont_00051BA4). Only a class's constructors, and its destructors, may share one (the compiler
makes several of each). A better name is one changed line. A function that is not in the list has no known
name, and that never stops a match. No command numbers, scripts, tables or game text belong here.
"""
import csv
import re
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
CONFIG = ROOT / "config" / "as-v1.4"
FIELDS = ["where", "name", "from", "status"]
SOURCES = ("script-command", "export", "class-table", "own-text", "ours")
STATUSES = ("proven", "guess")
COMMAND = "ScrCmd_"
MAX_NAME = 120
NAME = re.compile(r"[A-Za-z_][A-Za-z0-9_]*(?:::[A-Za-z_][A-Za-z0-9_]*)*(?:::~[A-Za-z_][A-Za-z0-9_]*)?")
PLACEHOLDER = re.compile(r"(?:sub|data|f|t)_(?:[A-Za-z]\w*?_)?[0-9A-Fa-f]{8}")
WHERE = re.compile(r"(?:([A-Za-z0-9_.]+):)?0[xX]([0-9A-Fa-f]{1,8})")


def place(where):
    """(program, address) of `0x00100000` (code.bin) or `DllBattle:0x180`, or None."""
    m = WHERE.fullmatch(where)
    return (m[1] or "code.bin", int(m[2], 16)) if m else None


def spell(program, address):
    return ("" if program == "code.bin" else program + ":") + f"0x{address:08X}"


def load(path=None):
    """{(program, address): row}; empty without a list, and a line it cannot read is left out."""
    try:
        with open(path or CONFIG / "names.csv", encoding="utf-8", newline="") as f:
            return {place(r["where"]): r for r in csv.DictReader(f)
                    if all(isinstance(r.get(k), str) for k in FIELDS) and place(r["where"]) and NAME.fullmatch(r["name"])
                    and len(r["name"]) <= MAX_NAME and r["from"] in SOURCES and r["status"] in STATUSES}
    except (OSError, ValueError, csv.Error):
        return {}


def structor(name):
    """is it a constructor (a::B::B) or a destructor (a::B::~B)?"""
    parts = name.split("::")
    return len(parts) > 1 and parts[-1].lstrip("~") == parts[-2]


def symbol(name, signatures=None):
    """what a //! line says for the name: itself, or a C++ name's one mangled form, None when that is not known."""
    if "::" not in name:
        return name
    try:
        with open(signatures or CONFIG / "signatures.csv", encoding="utf-8", newline="") as f:
            found = {r["mangled"] for r in csv.DictReader(f) if r["demangled"].split("(")[0] == name}
    except (OSError, ValueError, KeyError, AttributeError, csv.Error):
        return None
    return found.pop() if len(found) == 1 else None


def known(where, rows=None):
    """{where, name, from, status, symbol} of a function, or None. rows: what load() gave."""
    row = (load() if rows is None else rows).get(place(where))
    return dict({k: row[k] for k in FIELDS}, symbol=symbol(row["name"])) if row else None


def functions():
    """the (program, address) of every function of functions.csv, import stubs left out."""
    with open(CONFIG / "functions.csv", encoding="utf-8", newline="") as f:
        return {(r["module"], int(r["start"], 16)) for r in csv.DictReader(f) if r["kind"] != "stub"}


def problems(text, functions):
    """what is wrong with the text of a list, a line each."""
    lines = text.split("\n")
    if lines[0] != ",".join(FIELDS):
        return [f"line 1: the first line is {','.join(FIELDS)}"]
    out, last, names = [], None, {}
    if lines.pop():
        out.append("the last line has no line end")
    for n, line in enumerate(lines[1:], 2):
        cells = line.split(",")
        if len(cells) != len(FIELDS):
            out.append(f"line {n}: {len(cells)} columns, not {len(FIELDS)}")
            continue
        where, name, source, status = cells
        at = place(where)
        if at is None or where != spell(*at):
            out.append(f"line {n}: {where!r} is not written like DllBattle:0x00000180 or 0x00100000")
            continue
        if at not in functions:
            out.append(f"line {n}: {where} is not a function of functions.csv")
        if last is not None and at <= last:
            out.append(f"line {n}: {where} is " + ("there twice" if at == last else "not in order: by program, then address"))
        last = at
        if not NAME.fullmatch(name) or len(name) > MAX_NAME or PLACEHOLDER.fullmatch(name):
            out.append(f"line {n}: {name[:MAX_NAME]!r} is not a name: letters, digits and _, with :: between classes")
        if source not in SOURCES:
            out.append(f"line {n}: from is one of {', '.join(SOURCES)}")
        elif (source == "script-command") != name.startswith(COMMAND):
            out.append(f"line {n}: {COMMAND} is for script commands, and all of them have it")
        if status not in STATUSES:
            out.append(f"line {n}: status is one of {', '.join(STATUSES)}")
        elif source == "ours" and status != "guess":
            out.append(f"line {n}: a name that is ours is a guess")
        if "~" in name and not structor(name):
            out.append(f"line {n}: a destructor has the name of its class")
        if (source == "class-table") != structor(name):
            out.append(f"line {n}: class-table is for constructors and destructors, and all of them have it")
        other = names.setdefault((at[0], name), where)
        if other != where and not structor(name):
            out.append(f"line {n}: {other} has the name {name} too: end both in their address")
    return out


def main(argv):
    if argv == ["check"]:
        # bytes, so that a line end or a letter from elsewhere is seen
        text = (CONFIG / "names.csv").read_bytes().replace(b"\r\n", b"\n").decode("utf-8", errors="replace")
        bad = problems(text, functions())
        print("\n".join(bad) if bad else f"ok: {len(load())} names")
        return 1 if bad else 0
    if len(argv) == 2 and argv[0] == "show" and place(argv[1]):
        got = known(argv[1])
        if got is None:
            print(f"{argv[1]}: no known name")
            return 1
        print(f"{got['where']}  {got['name']}  ({got['from']}, {got['status']})")
        print(f"//! {got['where']} {got['symbol'] or '<its mangled name>'}")
        return 0
    print(__doc__)
    return 2


if __name__ == "__main__":
    sys.exit(main(sys.argv[1:]))
