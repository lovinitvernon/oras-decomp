"""Take out of a source what nothing in it uses: helpers, types, prototypes and data declarations.

  python -I scripts/drafting/clean_source.py src/DllField/unsorted/FieldRowKinds.cpp ...
  python -I scripts/drafting/clean_source.py --format FILE ...     also lays it out with clang-format
  python -I scripts/drafting/clean_source.py --dry-run FILE ...    only says what it would take out

A batch of drafts shares one long top; each function that is kept needs a few lines of it. The functions
themselves stay as they are. Check the file again afterwards (check_files.py): cleaning must not change a byte.
--format needs clang-format on the PATH; without it the files are only cleaned.
"""
import argparse
import re
import shutil
import subprocess
import sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import cpp  # noqa: E402

STYLE = ("{BasedOnStyle: Google, IndentWidth: 4, AccessModifierOffset: -4, ColumnLimit: 120, IndentCaseLabels: true, "
         "AllowShortFunctionsOnASingleLine: None, AllowShortBlocksOnASingleLine: Never, AllowShortIfStatementsOnASingleLine: Never, "
         "AllowShortLoopsOnASingleLine: false, DerivePointerAlignment: false, PointerAlignment: Left, SortIncludes: false}")

COMMENT = r"(?P<note>(?:^//(?!!)[^\n]*\n)*)"
TEMPLATE = r"(?:^template <[^\n]*>\n)?^(?:template <[^\n]*> )?"
KINDS = [
    # a static function (never one with a //! line, which is not static) or a static table
    re.compile(COMMENT + TEMPLATE + r"(?:static |inline )(?![^\n]*;\n)[^\n;={]*?(?P<name>\w+)\([^;{]*\) *(?:const )?\{(?:[^\n]*\}\n|[^\n]*\n(?:.*?\n)??\}\n)\n?", re.M | re.S),
    re.compile(COMMENT + r"^static [^\n;(]*?(?P<name>\w+)\[[^\n]*?(?:;\n|\{\n.*?^\};\n)\n?", re.M | re.S),
    # a type, a type announced, a prototype, data of somebody else
    re.compile(COMMENT + TEMPLATE + r"(?:struct|class|union|enum) (?P<name>\w+)(?: : [^{\n;]*)? \{(?:[^\n]*\};\n|\n.*?^\};\n)\n?", re.M | re.S),
    re.compile(COMMENT + r"^(?:struct|class|union) (?P<name>\w+) ?;\n", re.M),
    re.compile(COMMENT + r"^typedef [^\n;]*?(?P<name>\w+);\n", re.M),
    re.compile(COMMENT + r"^(?!static|return|typedef|using)(?:extern (?:\"C\" )?)?[\w:][\w:<>*& ]*?[ *&](?P<name>\w+)(?:\([^;{}]*\)|(?:\[[^\]\n]*\])+)?;\n", re.M),
]


def used(name, text):
    """whether a text uses a name: comments, strings and announcements of it do not count."""
    text = cpp.SAID.sub(lambda m: '"' if m[0][0] == '"' else " ", text)
    text = re.sub(rf"^(?:struct|class|union) {name} ?;\n", "", text, flags=re.M)
    return re.search(rf"\b{re.escape(name)}\b", text) is not None


def clean(text):
    """(the text without what it does not use, [names taken out])."""
    gone, again = [], True
    while again:
        again = False
        for kind in KINDS:
            at = 0
            while m := kind.search(text, at):
                rest = text[:m.start()] + text[m.end():]
                if any(a <= m.start("name") < b for a, b in cpp.guarded(text)) or used(m["name"], rest):
                    at = m.end() if m.end() > at else at + 1
                else:
                    text, again, at = rest, True, m.start()
                    gone.append(m["name"])
    text = re.sub(r'extern "C" \{\s*\}\n', "", text)
    return re.sub(r"\n{3,}", "\n\n", text), gone


def layout(path):
    subprocess.run(["clang-format", "-i", "--style=" + STYLE, str(path)], check=True)
    text = path.read_text(encoding="utf-8")
    path.write_text(re.sub(r"\n{3,}", "\n\n", re.sub(r"^// ?!", "//!", text, flags=re.M)), encoding="utf-8", newline="\n")


def main(argv=None):
    p = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    p.add_argument("files", nargs="+", type=Path)
    p.add_argument("--format", action="store_true")
    p.add_argument("--dry-run", action="store_true")
    a = p.parse_args(argv)
    if a.format and not shutil.which("clang-format"):
        print("clang-format is not installed: the files are only cleaned")
        a.format = False
    for path in a.files:
        if not path.is_file():
            sys.exit(f"there is no file {path}")
        if "generated" in path.parts:
            sys.exit(f"{path}: the tools write generated/, leave it")
        before = path.read_text(encoding="utf-8")
        text, gone = clean(before)
        if not a.dry_run:
            if text != before:
                path.write_text(text, encoding="utf-8", newline="\n")
            if a.format:
                layout(path)
        print(f"{path}: {len(gone)} taken out" + (": " + " ".join(gone) if gone else ""))


if __name__ == "__main__":
    main()
