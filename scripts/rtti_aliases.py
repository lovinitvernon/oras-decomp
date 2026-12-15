"""Append compatibility alias rows to config/<MAIN>/vtables.csv after tools/rtti.py.

  python -I scripts/rtti_aliases.py

Scans src/ and include/ for legacy fallback class names (Unk_<tag>_vtable_<HEX> and
Unk_<tag>Vtable_<HEX>) that still appear in sources, and appends alias rows (slots 0 and 1
of the matching primary vtable) strictly AFTER the canonical RTTI rows.

tools/classify.py and tools/ctors.py (at 1c9c042+) keep the first class name per
(module, vtable) and treat subsequent names as aliases without duplicating slots or
breaking destructor ownership, while tools/match.py resolves _ZTV and D1/D0 for both
the canonical RTTI name and the legacy alias.
"""
import csv
import re
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT / "tools"))
import config

ALIAS_RE = re.compile(r"\b(Unk_([A-Za-z0-9_]+?)(?:_vtable|Vtable)_([0-9A-Fa-f]{8}))\b")


def referenced_aliases():
    found = {}  # (module, vtable_hex) -> set of alias class names
    for base in (ROOT / "src", ROOT / "include"):
        if not base.exists():
            continue
        for path in base.rglob("*"):
            if path.suffix not in (".cpp", ".c", ".h", ".hpp"):
                continue
            text = path.read_text(encoding="utf-8", errors="ignore")
            for full, tag, addr in ALIAS_RE.findall(text):
                module = "code.bin" if tag == "main" else tag
                found.setdefault((module, addr.upper()), set()).add(full)
    return found


def main():
    path = config.CONFIG / "vtables.csv"
    with path.open(encoding="utf-8", newline="") as f:
        reader = csv.DictReader(f)
        fields = reader.fieldnames
        rows = list(reader)

    # Strip any previously appended legacy alias rows so the script is idempotent
    canonical = [r for r in rows if not ALIAS_RE.fullmatch(r["class"])]

    # Index primary vtable slots 0 and 1 by (module, vtable)
    by_vt = {}
    for r in canonical:
        if r["top"] == "0" and r["slot"] in ("0", "1"):
            by_vt.setdefault((r["module"], r["vtable"].upper()), []).append(r)

    wanted = referenced_aliases()
    alias_rows = []
    matched_aliases = 0
    missing = []
    for (module, vt), names in sorted(wanted.items()):
        base_rows = by_vt.get((module, vt))
        if not base_rows:
            missing.append((module, vt, sorted(names)))
            continue
        for name in sorted(names):
            matched_aliases += 1
            for br in base_rows:
                ar = dict(br)
                ar["class"] = name
                alias_rows.append(ar)

    with path.open("w", encoding="utf-8", newline="") as f:
        writer = csv.DictWriter(f, fieldnames=fields, lineterminator="\n")
        writer.writeheader()
        writer.writerows(canonical + alias_rows)

    print(f"vtables.csv: {len(canonical)} canonical rows + {len(alias_rows)} alias rows ({matched_aliases} legacy names)")
    if missing:
        print(f"WARNING: {len(missing)} referenced legacy vtables not found in canonical RTTI:")
        for item in missing[:10]:
            print(" ", item)


if __name__ == "__main__":
    main()
