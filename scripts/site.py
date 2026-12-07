"""Build the contributor site from repository metadata only (no game or compiler).

Run from the repository root: python -I scripts/site.py --repository owner/repo
"""
import argparse
from datetime import datetime, timezone
from html import escape
import json
from pathlib import Path
import re
import shutil
import subprocess
import sys
from types import SimpleNamespace

sys.path.insert(0, str(Path(__file__).resolve().parent))
import report

ROOT = report.ROOT
SITE = ROOT / "site"


def summarize(data):
    def counts(measures):
        return {
            "functions": measures["total_functions"],
            "matched_functions": measures["matched_functions"],
            "bytes": int(measures["total_code"]),
            "matched_bytes": int(measures["matched_code"]),
        }

    return {
        "version": 1,
        "target": report.VERSION,
        "totals": counts(data["measures"]),
        "modules": [
            {"name": unit["metadata"].get("module_name", "code.bin"),
             **counts(unit["measures"])}
            for unit in data["units"]
        ],
    }


def history_with(history, progress, revision, timestamp):
    if history.get("version") != 1 or not isinstance(history.get("samples"), list):
        raise ValueError("unsupported history format; expected version 1 and samples")
    if not re.fullmatch(r"[0-9a-f]{40}", revision):
        raise ValueError("revision must be a full Git SHA-1")

    def time(value):
        parsed = datetime.fromisoformat(value.replace("Z", "+00:00"))
        if parsed.tzinfo is None:
            raise ValueError("history timestamps must include a timezone")
        return parsed

    time(timestamp)
    samples = history["samples"]
    for sample in samples:
        time(sample["timestamp"])
        if not re.fullmatch(r"[0-9a-f]{40}", sample["revision"]):
            raise ValueError("invalid history revision")
        for key in ("functions", "matched_functions", "bytes", "matched_bytes"):
            if type(sample[key]) is not int or sample[key] < 0:
                raise ValueError(f"invalid history count: {key}")
        if sample["matched_functions"] > sample["functions"] or sample["matched_bytes"] > sample["bytes"]:
            raise ValueError("history matches exceed totals")
    # Reruns replace their own sample; no fabricated pre-launch history.
    samples = [s for s in samples if s["revision"] != revision]
    samples.append({"revision": revision, "timestamp": timestamp, **progress["totals"]})
    return {"version": 1, "samples": sorted(samples, key=lambda s: (time(s["timestamp"]), s["revision"]))}


def percent(part, total):
    return f"{100 * part / total:.4f}%" if total else "n/a"


def module_rows(progress):
    rows = []
    for module in progress["modules"]:
        rows.append(
            f'<tr><th scope="row">{escape(module["name"])}</th>'
            f'<td>{module["matched_functions"]:,} / {module["functions"]:,}</td>'
            f'<td>{percent(module["matched_functions"], module["functions"])}</td>'
            f'<td>{module["matched_bytes"]:,} / {module["bytes"]:,}</td>'
            f'<td>{percent(module["matched_bytes"], module["bytes"])}</td></tr>'
        )
    return "\n".join(rows)


def breakdown(progress):
    modules = sorted(progress["modules"], key=lambda m: (-m["bytes"], m["name"]))
    items = [(m["name"], m["bytes"]) for m in modules[:12]]
    if len(modules) > 12:
        items.append(("Other modules", sum(m["bytes"] for m in modules[12:])))
    total = progress["totals"]["bytes"]
    return "\n".join(
        f'<li><span>{escape(name)}</span> <strong>{size:,} bytes</strong>'
        f'<meter min="0" max="{max(total, 1)}" value="{size}">'
        f'{percent(size, total)}</meter><small>{percent(size, total)} of indexed bytes</small></li>'
        for name, size in items
    )


def render(progress, repository):
    url = f"https://github.com/{repository}"
    totals = progress["totals"]
    values = {
        "REPO": escape(url, quote=True),
        "REPO_NAME": escape(repository.split("/")[1]),
        "REVISION": progress["revision"],
        "SHORT_REVISION": progress["revision"][:12],
        "TIMESTAMP": escape(progress["timestamp"]),
        "MATCHED_FUNCTIONS": f'{totals["matched_functions"]:,}',
        "FUNCTIONS": f'{totals["functions"]:,}',
        "MATCHED_BYTES": f'{totals["matched_bytes"]:,}',
        "BYTES": f'{totals["bytes"]:,}',
        "FUNCTION_PERCENT": percent(totals["matched_functions"], totals["functions"]),
        "BYTE_PERCENT": percent(totals["matched_bytes"], totals["bytes"]),
        "MODULE_ROWS": module_rows(progress),
        "BREAKDOWN": breakdown(progress),
    }
    layout = (SITE / "layout.html").read_text(encoding="utf-8")
    pages = {}
    for name, title in (("index", "Progress"), ("join", "Join"), ("standards", "Standards")):
        text = layout.replace("{{CONTENT}}", (SITE / f"{name}.html").read_text(encoding="utf-8"))
        text = text.replace("{{TITLE}}", title)
        nav = " ".join(
            f'<a href="{file}.html"{" aria-current=page" if file == name else ""}>{label}</a>'
            for file, label in (("index", "Progress"), ("join", "Join"), ("standards", "Standards"))
        )
        text = text.replace("{{NAV}}", nav)
        for key, value in values.items():
            text = text.replace("{{" + key + "}}", value)
        if re.search(r"\{\{[A-Z_]+\}\}", text):
            raise ValueError(f"unresolved template value in {name}")
        pages[f"{name}.html"] = text
    return pages


def git(*args):
    return subprocess.check_output(["git", *args], cwd=ROOT, text=True).strip()


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--out", type=Path, default=ROOT / "build" / "site")
    parser.add_argument("--history", type=Path, help="previous history.json; omitted for first build")
    parser.add_argument("--repository", required=True, help="GitHub owner/repository")
    args = parser.parse_args()
    if not re.fullmatch(r"[A-Za-z0-9_.-]+/[A-Za-z0-9_.-]+", args.repository):
        parser.error("--repository must be owner/repository")
    out = args.out.resolve()
    if not out.is_relative_to(ROOT / "build") or out == ROOT / "build":
        parser.error("--out must be a subdirectory of build/")

    # Never publish a success-shaped report if the current honesty gate fails.
    subprocess.run([sys.executable, "-I", str(ROOT / "tools" / "honest.py")],
                   cwd=ROOT, check=True)
    report_path = ROOT / "build" / "contributor-report.json"
    report.generate(SimpleNamespace(out=report_path, github=True, strict=False))
    progress = summarize(json.loads(report_path.read_text(encoding="utf-8")))
    progress["revision"] = git("rev-parse", "HEAD")
    progress["timestamp"] = git("show", "-s", "--format=%cI", "HEAD")
    progress["repository"] = args.repository
    progress["built_at"] = datetime.now(timezone.utc).isoformat()
    history = (json.loads(args.history.read_text(encoding="utf-8"))
               if args.history else {"version": 1, "samples": []})
    history = history_with(history, progress, progress["revision"], progress["timestamp"])
    pages = render(progress, args.repository)
    out.mkdir(parents=True, exist_ok=True)
    for name, text in pages.items():
        (out / name).write_text(text, encoding="utf-8")
    for name in ("style.css", "progress.js"):
        shutil.copyfile(SITE / name, out / name)
    for name, data in (("progress.json", progress), ("history.json", history)):
        (out / name).write_text(json.dumps(data, indent=2) + "\n", encoding="utf-8")
    (out / ".nojekyll").touch()
    print(f"Contributor site: {out}")


if __name__ == "__main__":
    main()
