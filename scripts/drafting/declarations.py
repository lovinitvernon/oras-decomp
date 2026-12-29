"""How the sources already declare a function, a class or data, so that a draft declares it the same way.

  python -I scripts/drafting/declarations.py --module DllField 4230 5800 b1584
  python -I scripts/drafting/declarations.py f_DllField_00004230 Unk_BattlePokemon data_00672DB8

For each name: the declarations found in src/ and include/, the most used first, with how many files use
it and one of them. An address means the function there. Nothing is found for a function nobody called
yet: then its arguments and its result are read from the calls (listing.py --grep "bl 4230").
"""
import argparse
import re
import subprocess
import sys
from collections import Counter, defaultdict
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import common  # noqa: E402


def wanted(text, module):
    """an address or a name -> the name to look for."""
    if re.fullmatch(r"(?:[\w.]+:)?(?:0x)?[0-9A-Fa-f]{2,8}", text) and (module or ":" in text or text.startswith("0x")):
        return common.symbol(common.where(text, module))
    return text


LINE = re.compile(r"\s*(?:(?:struct|class|union|enum) (?P<type>\w+)[^;]*\{?$"
                  r"|(?!return\b|else\b|case\b)(?:extern (?:\"C\" )?)?[A-Za-z_][\w:<>*& ]*[ *&](?P<name>\w+)(?:\([^;{}]*\)|\[[^\]]*\])? ?(?:const ?)?[;{])")


def declarations(names, lines):
    """{name: Counter of declarations}, {(name, declaration): a file} from [(file, line of code)]."""
    found, example = defaultdict(Counter), {}
    for path, line in lines:
        m = LINE.match(line)
        name = m and (m["type"] or m["name"])
        if name in names:
            said = re.sub(r"\s+", " ", m[0].rstrip("{; ").replace('extern "C" ', "")).strip()
            found[name][said] += 1
            example.setdefault((name, said), path)
    return found, example


def lines_with(names):
    """[(file, line)] of src/ and include/ that hold one of the names, new files included."""
    command = ["git", "grep", "--untracked", "-w", "-F", *(x for n in names for x in ("-e", n)), "--", "src", "include"]
    text = subprocess.run(command, cwd=common.ROOT, capture_output=True, text=True, encoding="utf-8", errors="replace").stdout
    return [tuple(line.split(":", 1)) for line in text.splitlines() if ":" in line]


def main(argv=None):
    p = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    p.add_argument("names", nargs="+")
    p.add_argument("--module", help="the module of plain addresses (code.bin for the executable)")
    p.add_argument("--most", type=int, default=3, help="declarations printed for each (3)")
    a = p.parse_args(argv)
    if not a.module and any(re.fullmatch(r"(?=.*\d)[0-9A-Fa-f]{3,8}", x) for x in a.names):
        p.error("an address alone needs its --module")
    names = [wanted(x, a.module) for x in a.names]
    found, example = declarations(set(names), lines_with(names))
    for name in names:
        if name not in found:
            print(f"{name}: not declared anywhere")
        for said, many in found[name].most_common(a.most):
            print(f"{many:4} x {said};   {example[name, said]}")


if __name__ == "__main__":
    main()
