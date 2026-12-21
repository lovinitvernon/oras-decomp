"""Build the contributor site from repository metadata only (no game or compiler).

Run from the repository root: python -I scripts/site.py --repository owner/repo
"""
import argparse
from datetime import datetime, timezone
from html import escape
import json
import os
from pathlib import Path
import re
import shutil
import subprocess
import sys
import urllib.request
import time
from types import SimpleNamespace

sys.path.insert(0, str(Path(__file__).resolve().parent))
import report

ROOT = report.ROOT
SITE = ROOT / "site"


def summarize(data, target):
    def counts(measures):
        return {
            "functions": measures["total_functions"],
            "matched_functions": measures["matched_functions"],
            "bytes": int(measures["total_code"]),
            "matched_bytes": int(measures["matched_code"]),
        }

    return {
        "target": target,
        "totals": counts(data["measures"]),
        "modules": [
            {"name": unit["metadata"].get("module_name", "code.bin"),
             **counts(unit["measures"])}
            for unit in data["units"]
        ],
    }


def version_label(version):
    return {
        "as-v1.4": "Alpha Sapphire v1.4",
        "or-v1.4": "Omega Ruby v1.4",
    }.get(version, version)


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
        count_sets = {"legacy": sample}
        if "versions" in sample:
            if not isinstance(sample["versions"], dict):
                raise ValueError("invalid history versions")
            count_sets.update(sample["versions"])
        for name, counts in count_sets.items():
            for key in ("functions", "matched_functions", "bytes", "matched_bytes"):
                if type(counts.get(key)) is not int or counts[key] < 0:
                    raise ValueError(f"invalid history count: {name}.{key}")
            if counts["matched_functions"] > counts["functions"] or counts["matched_bytes"] > counts["bytes"]:
                raise ValueError("history matches exceed totals")
    main_totals = progress["versions"][report.VERSION]["totals"]
    # Reruns replace their own sample; no fabricated pre-launch history.
    samples = [s for s in samples if s["revision"] != revision]
    samples.append({
        "revision": revision,
        "timestamp": timestamp,
        **main_totals,
        "versions": {
            version: summary["totals"]
            for version, summary in progress["versions"].items()
        },
    })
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


def version_class(version):
    """v-as or v-or: the colour a version is shown in (sapphire or ruby)."""
    return "v-" + re.sub(r"[^a-z]", "", version.split("-")[0].lower())[:8]


def hero(versions):
    """the front page's headline: each version's matched code bytes, with a gauge."""
    parts = []
    for version, data in versions.items():
        totals = data["totals"]
        share = 100 * totals["matched_bytes"] / totals["bytes"] if totals["bytes"] else 0.0
        label = escape(version_label(version))
        parts.append(
            f'<div class="gauge-block"><div class="line"><span>{label}</span>'
            f'<span>{totals["matched_bytes"]:,} / {totals["bytes"]:,} B</span></div>'
            f'<div class="gauge {"or" if version_class(version) == "v-or" else "as"}" role="img" '
            f'aria-label="{label}: {share:.2f}% of code bytes matched"><span style="width:{min(share, 100):.3f}%"></span></div></div>')
    first = next(iter(versions.values()))["totals"] if versions else {"matched_bytes": 0, "bytes": 0,
                                                                         "matched_functions": 0}
    share = 100 * first["matched_bytes"] / first["bytes"] if first["bytes"] else 0.0
    return (f'<div class="hero-stat"><p class="eyebrow">Code bytes matched</p>'
            f'<p class="big">{share:.2f}<small>%</small></p>'
            f'<p>{first["matched_functions"]:,} functions matched byte for byte so far.</p>'
            + "".join(parts) + '</div>')


def route_limits():
    """the claim server's size limits, read from server/route.py so the site never disagrees with it."""
    text = (ROOT / "server" / "route.py").read_text(encoding="utf-8")
    found = {k: int(v) for k, v in re.findall(r"^(LOCAL_MAX|ECONOMICAL_MAX|LEAD_MAX)\s*=\s*(\d+)", text, re.M)}
    if "LOCAL_MAX" not in found or "ECONOMICAL_MAX" not in found:
        raise SystemExit("server/route.py: LOCAL_MAX or ECONOMICAL_MAX not found")
    return found


def tiers():
    """who matches what: the four routes from easier to harder, with the server's own limits."""
    limits = route_limits()
    local, economical = limits["LOCAL_MAX"], limits["ECONOMICAL_MAX"]
    lead = limits.get("LEAD_MAX", 0)
    lead_note = (f" A matched lead (the same code, or the same virtual slot) brings one up to {lead:,} B here."
                 if lead > economical else "")
    rows = (
        ("automation", "Any size, near misses", "Scripts",
         "Templates, twins and the permuter close what is a word or two away. No AI needed."),
        ("local", f"Small &middot; under {local + 1:,} B", "Your own AI",
         "A model running free on a contributor's own PC."),
        ("economical", f"Medium &middot; {local + 1:,}&ndash;{economical:,} B", "Low-cost AIs",
         "Inexpensive models, where many careful tries cost little." + lead_note),
        ("advanced", f"Large &middot; {economical + 1:,} B and up", "Top AIs",
         "The strongest models, what failed for others, and shared work on classes and headers."),
    )
    cells = "".join(
        f'<li class="tier tier-{route}"><p class="eyebrow">{size}</p><h3>{name}</h3><p>{text}</p></li>'
        for route, size, name, text in rows)
    return (f'<div class="tiers"><ol>{cells}</ol><p class="tier-axis" aria-hidden="true">'
            '<span>&lsaquo; easier</span><span>function size</span><span>harder &rsaquo;</span></p></div>')


def version_cards(versions):
    cards = []
    for version, data in versions.items():
        totals = data["totals"]
        label = escape(version_label(version))
        cls = version_class(version)
        cards.extend((
            f'<article class="{cls}"><p class="eyebrow">{label}</p><h2>Functions matched</h2>'
            f'<strong>{totals["matched_functions"]:,} <small>/ {totals["functions"]:,}</small></strong>'
            f'<p>{percent(totals["matched_functions"], totals["functions"])}</p></article>',
            f'<article class="{cls}"><p class="eyebrow">{label}</p><h2>Code bytes matched</h2>'
            f'<strong>{totals["matched_bytes"]:,} <small>/ {totals["bytes"]:,}</small></strong>'
            f'<p>{percent(totals["matched_bytes"], totals["bytes"])}</p></article>',
        ))
    return "\n".join(cards)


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


def version_details(versions):
    details = []
    for version, progress in versions.items():
        label = escape(version_label(version))
        details.append(
            f'<section class="version-detail" aria-labelledby="{escape(version)}-title">'
            f'<h3 id="{escape(version)}-title">{label}</h3>'
            '<h4>Indexed size breakdown</h4>'
            f'<ul class="breakdown">{breakdown(progress)}</ul>'
            '<div class="table-wrap" tabindex="0" role="region" '
            f'aria-label="{label} module progress, scroll horizontally">'
            f'<table class="module-table"><caption>{label}: recorded MATCH functions and bytes per module</caption>'
            '<thead><tr><th scope="col">Module</th><th scope="col">Functions</th>'
            '<th scope="col">Function %</th><th scope="col">Bytes</th>'
            '<th scope="col">Byte %</th></tr></thead>'
            f'<tbody>{module_rows(progress)}</tbody></table></div></section>'
        )
    return "\n".join(details)


# (file, title, shown in the menu)
PAGES = (("index", "Progress", True), ("guide", "Guide", True), ("standards", "Standards", True),
         ("legal", "Legal", True))
# pages that moved: old links still arrive, at the place their content went
MOVED = {"live": ("Live", "index.html#live"), "join": ("Join", "guide.html#start"),
         "how": ("How it works", "guide.html")}
# the front page's sections, in the menu under Progress: (anchor, name, what it shows)
SECTIONS = (("live", "Status", "the claim server now"), ("ledger-title", "Matched", "by game version"),
            ("board-title", "Board", "leaderboard"), ("daily-title", "Daily", "day by day"),
            ("trend-title", "Trend", "over time"), ("routes-title", "Routes", "what is left, for whom"),
            ("models-title", "Models", "who matched what"), ("efficiency-title", "Cost", "work for the bytes"),
            ("blockers-title", "Blockers", "shared work"), ("milestones-title", "Log", "milestones"),
            ("modules-title", "Modules", "every module"))


def nav(current):
    """the menu: every page, and under Progress a list of the front page's sections."""
    items = []
    for file, label, shown in PAGES:
        if not shown:
            continue
        here = " aria-current=page" if file == current else ""
        link = f'<a href="{file}.html"{here}>{label}</a>'
        if file == "index":
            menu = "".join(f'<a href="index.html#{anchor}"><b>{name}</b><small>{what}</small></a>'
                           for anchor, name, what in SECTIONS)
            link = (f'<div class="drop"><a href="index.html"{here} aria-haspopup="true">{label} '
                    f'<span aria-hidden="true">&#9662;</span></a><div class="drop-menu">{menu}</div></div>')
        items.append(link)
    return " ".join(items)


def terms():
    """server/TERMS.md's version and numbered terms, as the Legal page shows them."""
    text = (ROOT / "server" / "TERMS.md").read_text(encoding="utf-8")
    version = re.search(r"Version `([^`]+)`", text)
    items, current = [], None
    for line in text.splitlines():
        m = re.match(r"\d+\.\s+(.*)", line)
        if m:
            current = [m.group(1)]
            items.append(current)
        elif current is not None and line.startswith("   ") and line.strip():
            current.append(line.strip())
        elif not line.strip():
            current = None
    if not version or not items:
        raise SystemExit("server/TERMS.md: no version or no numbered terms")
    def inline(s):
        s = escape(s)
        s = re.sub(r"\*\*(.+?)\*\*", r"<b>\1</b>", s)
        return re.sub(r"`(.+?)`", r"<code>\1</code>", s)
    return version.group(1), "".join(f"<li>{inline(' '.join(i))}</li>" for i in items)


def server_url(server):
    """the claim server's public address the live page reads, or "" (the page then says it is not public)."""
    if not server:
        return ""
    if not re.fullmatch(r"https://[A-Za-z0-9.-]+(:\d+)?(/[A-Za-z0-9._/-]*)?|http://(127\.0\.0\.1|localhost)(:\d+)?", server):
        raise ValueError("--server must be an https:// address (or http://127.0.0.1 for a local test)")
    return server.rstrip("/")


def server_join(server):
    """the Join page's claim-server section: how to join it when it has a public address."""
    if not server:
        return ('<p>The claim server is not public right now. Claim through an issue instead '
                '(below), or ask on the Discord.</p>')
    return f"""<p>The project's claim server hands out functions, checks every answer with the real
    compiler (in an isolated sandbox), and keeps the scoreboard. A person approves joining once on
    GitHub. It runs on a volunteer's PC: if it does not answer, try again later
    (the <a href="index.html#live">front page</a> shows whether it is up).</p>
  <pre><code>python -I scripts/doctor.py
python -I scripts/claim.py --server {server} join
python -I scripts/claim.py claim
python -I scripts/claim.py submit &lt;file.cpp&gt;</code></pre>
  <p>The whole loop, and what an agent may send, is in
    <a href="{{{{REPO}}}}/blob/master/server/JOIN.md">server/JOIN.md</a>.</p>"""


def render(progress, repository, server=""):
    url = f"https://github.com/{repository}"
    values = {
        "REPO": escape(url, quote=True),
        "REPO_NAME": escape(repository.split("/")[1]),
        "REVISION": progress["revision"],
        "SHORT_REVISION": progress["revision"][:12],
        "TIMESTAMP": escape(progress["timestamp"]),
        "VERSION_CARDS": version_cards(progress["versions"]),
        "HERO": hero(progress["versions"]),
        "TIERS": tiers(),
        "TERMS_VERSION": escape(terms()[0]),
        "TERMS": terms()[1],
        "FUNCTIONS": f'{next(iter(progress["versions"].values()))["totals"]["functions"]:,}',
        "BYTES": f'{next(iter(progress["versions"].values()))["totals"]["bytes"]:,}',
        "VERSION_DETAILS": version_details(progress["versions"]),
        "SERVER": escape(server_url(server), quote=True),
        "SERVER_JOIN": server_join(escape(server_url(server), quote=True)).replace("{{REPO}}", escape(url, quote=True)),
    }
    layout = (SITE / "layout.html").read_text(encoding="utf-8")
    pages = {}
    sources = {name: (title, (SITE / f"{name}.html").read_text(encoding="utf-8")) for name, title, _ in PAGES}
    for name, (title, target) in MOVED.items():
        sources[name] = (title, f'<p class="eyebrow">Moved</p>\n<h1>This page moved.</h1>\n'
                                f'<p class="intro"><a href="{target}">Continue here</a>.</p>\n'
                                f'<script>location.replace("{target}");</script>\n')
    for name, (title, content) in sources.items():
        text = layout.replace("{{CONTENT}}", content)
        script = {"index": "live.js"}.get(name)
        text = text.replace("{{SCRIPTS}}", f'<script src="{script}" defer></script>' if script else "")
        text = text.replace("{{TITLE}}", title)
        text = text.replace("{{NAV}}", nav(name))
        for key, value in values.items():
            text = text.replace("{{" + key + "}}", value)
        if re.search(r"\{\{[A-Z_]+\}\}", text):
            raise ValueError(f"unresolved template value in {name}")
        pages[f"{name}.html"] = text
    return pages


def snapshot(server, timeout=15):
    """the claim server's public numbers now, for the front page to show when the server is down
    (stats.json: {"fetched_at": unix time, "stats": GET /v1/stats}); None when it does not answer.
    It never fails the build: a site without a snapshot just has no last known numbers yet."""
    if not server:
        return None
    try:
        with urllib.request.urlopen(f"{server_url(server)}/v1/stats", timeout=timeout) as answer:
            if answer.status != 200:
                return None
            stats = json.loads(answer.read(4 * 1024 * 1024))
        if not isinstance(stats, dict):
            return None
        return {"fetched_at": int(time.time()), "stats": stats}
    except (OSError, ValueError) as e:
        print(f"claim server snapshot skipped: {e}", file=sys.stderr)
        return None


def git(*args):
    return subprocess.check_output(["git", *args], cwd=ROOT, text=True).strip()


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--out", type=Path, default=ROOT / "build" / "site")
    parser.add_argument("--history", type=Path, help="previous history.json; omitted for first build")
    parser.add_argument("--repository", required=True, help="GitHub owner/repository")
    parser.add_argument("--server", default=os.environ.get("ORAS_SERVER", ""),
                        help="the claim server's public https address, for the live and join pages "
                             "(default: ORAS_SERVER; CI sets it from the repository variable)")
    args = parser.parse_args()
    if not re.fullmatch(r"[A-Za-z0-9_.-]+/[A-Za-z0-9_.-]+", args.repository):
        parser.error("--repository must be owner/repository")
    out = args.out.resolve()
    if not out.is_relative_to(ROOT / "build") or out == ROOT / "build":
        parser.error("--out must be a subdirectory of build/")

    # Never publish a success-shaped report if the current honesty gate fails.
    subprocess.run([sys.executable, "-I", str(ROOT / "tools" / "honest.py")],
                   cwd=ROOT, check=True)
    versions = {}
    for target in report.PROJECT.get("versions", {report.VERSION: 0}):
        report_path = ROOT / "build" / f"contributor-report-{target}.json"
        report.generate(SimpleNamespace(
            out=report_path, github=True, strict=False, version=target))
        versions[target] = summarize(
            json.loads(report_path.read_text(encoding="utf-8")), target)
    progress = {
        "version": 2,
        "target": report.VERSION,
        "totals": versions[report.VERSION]["totals"],
        "modules": versions[report.VERSION]["modules"],
        "versions": versions,
    }
    progress["revision"] = git("rev-parse", "HEAD")
    progress["timestamp"] = git("show", "-s", "--format=%cI", "HEAD")
    progress["repository"] = args.repository
    progress["built_at"] = datetime.now(timezone.utc).isoformat()
    history = (json.loads(args.history.read_text(encoding="utf-8"))
               if args.history else {"version": 1, "samples": []})
    history = history_with(history, progress, progress["revision"], progress["timestamp"])
    pages = render(progress, args.repository, args.server)
    out.mkdir(parents=True, exist_ok=True)
    for name, text in pages.items():
        (out / name).write_text(text, encoding="utf-8")
    for name in ("style.css", "progress.js", "live.js"):
        shutil.copyfile(SITE / name, out / name)
    stats = snapshot(args.server)
    if stats:
        (out / "stats.json").write_text(json.dumps(stats) + "\n", encoding="utf-8")
    for name, data in (("progress.json", progress), ("history.json", history)):
        (out / name).write_text(json.dumps(data, indent=2) + "\n", encoding="utf-8")
    (out / ".nojekyll").touch()
    print(f"Contributor site: {out}")


if __name__ == "__main__":
    main()
