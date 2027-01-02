"""Check local sources against every recorded ledger without running the compiler.

  python -I scripts/workspace_audit.py

Exit 1 for missing markers, duplicate addresses or unsafe legacy Twins numbering.
Untracked sources are informational. No generated files or ledgers are changed.
"""
import csv
import re
import subprocess
import sys
from collections import defaultdict
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import report


def audit(root):
    locations = defaultdict(list)
    batches = defaultdict(set)
    for path in sorted((root / "src").rglob("*")):
        if path.suffix not in (".c", ".cpp"):
            continue
        name = path.relative_to(root).as_posix()
        if path.parent.name == "generated" and re.fullmatch(r"twins_.*\.cpp", path.name):
            batches[path.parent].add(path.name)
        for where, _, _ in report.LINE.findall(path.read_text(encoding="utf-8", errors="replace")):
            try:
                address = report.parse_where(where)
            except ValueError:
                yield f"Invalid address {where} in {name}"
                continue
            locations[address].append(name)

    for (module, offset), names in sorted(locations.items()):
        if len(names) > 1:
            yield f"Duplicate {module}:0x{offset:08X} in {', '.join(names)}"
    for folder, names in batches.items():
        target = f"twins_{len(names):03}.cpp"
        if target in names:
            yield f"Legacy Twins collision at {(folder / target).relative_to(root).as_posix()}"
    for ledger in sorted((root / "config").glob("*/matched.csv")):
        with ledger.open(encoding="utf-8", newline="") as stream:
            for row in csv.DictReader(stream):
                address = report.parse_where(row["where"])
                if row["source"] not in locations.get(address, ()):
                    yield f"{ledger.parent.name}: missing {row['where']} in {row['source']}"


def main():
    root = report.ROOT
    files = subprocess.check_output(
        ["git", "ls-files", "-z", "--others", "--exclude-standard", "--", "src"], cwd=root)
    untracked = [p for p in files.split(b"\0") if p.endswith((b".c", b".cpp"))]
    print(f"Untracked source files: {len(untracked)}")
    issues = list(audit(root))
    for issue in issues:
        print(issue)
    print(f"Findings: {len(issues)}")
    return int(bool(issues))


if __name__ == "__main__":
    sys.exit(main())
