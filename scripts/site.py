"""Build the contributor site from repository metadata only (no game or compiler).

Run from the repository root: python -I scripts/site.py --repository owner/repo
"""
import argparse
import csv
from datetime import datetime, timezone
import hashlib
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
import credits
import names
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


def site_url(repository):
    """the project's GitHub Pages address, where agents.md is served."""
    owner, name = repository.split("/")
    return f"https://{owner.lower()}.github.io/{name}/"


def topics():
    """(the topics of config/topics.json with what is open, the way the claim server counts them)."""
    if str(ROOT) not in sys.path:
        sys.path.insert(0, str(ROOT))
    from server.topics import Topics
    from server.work import Work
    work = Work(ROOT / "config" / report.VERSION)
    return Topics(work.facts, (ROOT / "config" / "topics.json").read_text(encoding="utf-8")).summary(work.open, set(), {})


def topic_table():
    """what people can work on, for the Join page: no account and no running server needed to read it."""
    rows = []
    for t in topics():
        mark = f' <span class="needed">needed {t["needed"]}</span>' if t["needed"] is not None else ""
        rows.append(f'<tr><th scope="row">{escape(t["name"])}{mark}</th><td>{escape(t["what"] or "")}</td>'
                    f'<td><code>{escape(t["id"])}</code></td></tr>')
    return ('<div class="table-wrap panel"><table class="topic-table"><thead><tr><th scope="col">Part of the game</th>'
            '<th scope="col">What it is</th><th scope="col">Topic</th></tr></thead>'
            f'<tbody>{"".join(rows)}</tbody></table></div>'
            '<p class="hint">How much of each is open, free and almost done: <a href="stats.html#topics-title">live, on Statistics</a>.</p>')


def topic_list():
    """the same for agents.md, short."""
    return "\n".join(f"- **{t['name']}** (`{t['id']}`)" + (f", needed {t['needed']}: {t['why']}." if t["needed"] is not None
                     else f": {t['what']}.") for t in topics())


def agent_box(repository):
    """the one sentence a person gives their agent, with a copy button (progress.js)."""
    sentence = escape(f"Read {site_url(repository)}agents.md and work on oras-decomp for me. "
                      "Check what is already set up, and ask me only for what is missing.")
    return ('<div class="agent-box"><p class="eyebrow">Tell your AI agent</p>'
            f'<p class="agent-line"><code id="agent-sentence">{sentence}</code>'
            '<button type="button" class="copy" data-copy="agent-sentence">Copy</button></p></div>')


def setup_box(repository):
    """the sentence for someone who has the game and the update but not the project's folders."""
    sentence = escape(f"Read {site_url(repository)}agents.md and set up oras-decomp for me. My own Alpha Sapphire and its "
                      "v1.4 update, already decrypted, are in this folder: PUT YOUR FOLDER HERE. Put the files in place "
                      "with scripts/setup_game.py, check them with scripts/doctor.py, and then start.")
    return ('<div class="agent-box"><p class="eyebrow">You have the game and the update, but nothing is set up</p>'
            f'<p class="agent-line"><code id="setup-sentence">{sentence}</code>'
            '<button type="button" class="copy" data-copy="setup-sentence">Copy</button></p></div>')


def share_of(part, total):
    """a headline share, to two places: 2.84%."""
    return f"{100 * part / total:.2f}%" if total else "n/a"


def size(n):
    """bytes as people read them: 263,888 B is 263.9 KB, 9,307,260 B is 9.31 MB (decimal)."""
    return f"{n / 1e6:.2f} MB" if n >= 1e6 else f"{n / 1e3:.1f} KB" if n >= 1e3 else f"{n} B"


def headline(versions):
    """the front page's three numbers for the main version, then a gauge for each version."""
    first = next(iter(versions.values()))["totals"]
    left = first["functions"] - first["matched_functions"]
    cards = (
        ("Bytes matched", size(first["matched_bytes"]),
         f'of {size(first["bytes"])} in scope &middot; {share_of(first["matched_bytes"], first["bytes"])}'),
        ("Functions matched", f'{first["matched_functions"]:,}',
         f'of {first["functions"]:,} in scope &middot; {share_of(first["matched_functions"], first["functions"])}'),
        ("Still to do", f"{left:,}", f'functions &middot; {size(first["bytes"] - first["matched_bytes"])} left'),
    )
    stats = "".join(f'<article><p class="eyebrow">{name}</p><strong>{big}</strong><p>{small}</p></article>'
                    for name, big, small in cards)
    gauges = []
    for version, data in versions.items():
        totals = data["totals"]
        share = 100 * totals["matched_bytes"] / totals["bytes"] if totals["bytes"] else 0.0
        label = escape(version_label(version))
        gauges.append(
            f'<div class="gauge-block"><div class="line"><span>{label}</span>'
            f'<span>{share:.2f}% of code bytes</span></div>'
            f'<div class="gauge {"or" if version_class(version) == "v-or" else "as"}" role="img" '
            f'aria-label="{label}: {share:.2f}% of code bytes matched"><span style="width:{min(share, 100):.3f}%"></span></div></div>')
    return (f'<div class="headline">{stats}</div>'
            f'<p class="hint">{escape(version_label(next(iter(versions))))}; bytes are code, not ROM size.</p>'
            f'<div class="gauges">{"".join(gauges)}</div>')


def tier_table():
    """the claim server's tiers, read from server/core.py so the Join page never disagrees with it."""
    text = (ROOT / "server" / "core.py").read_text(encoding="utf-8")
    tiers = re.findall(r'^\s*(\d+): \{"claims": (\d+), "submissions": (\d+), "failures": (\d+), "bands": ([^}]+)\}',
                       text, re.M)
    practice = re.search(r"^PRACTICE_TO_PROMOTE\s*=\s*(\d+)", text, re.M)
    found = re.search(r"^MATCHES_FOR\s*=\s*\{([^}]*)\}", text, re.M)
    needs = dict(re.findall(r"(\d+): (\d+)", found.group(1))) if found else {}
    if not tiers or not practice:
        raise SystemExit("server/core.py: TIERS or PRACTICE_TO_PROMOTE not found")
    rows = []
    for tier, claims, submissions, failures, bands in tiers:
        when = ("On joining" if tier == "0" else
                f"After {practice.group(1)} verified practice matches" if tier == "1" else
                f"After {int(needs[tier]):,} verified matches that count" if tier in needs else "")
        what = "practice functions only" if "PRACTICE" in bands else "every size"
        rows.append(f'<tr><th scope="row">Tier {tier}</th><td>{when}</td><td>{int(claims):,} at once</td>'
                    f'<td>{int(submissions):,} a day ({int(failures):,} may fail)</td><td>{what}</td></tr>')
    return ('<div class="table-wrap panel"><table class="tier-table"><thead><tr><th scope="col">Tier</th>'
            '<th scope="col">Reached</th><th scope="col">Claims</th><th scope="col">Submissions</th>'
            f'<th scope="col">Sizes</th></tr></thead><tbody>{"".join(rows)}</tbody></table></div>')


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


# (file, title, shown in the menu): one job a page
PAGES = (("index", "Home", True), ("how", "How", True), ("join", "Join", True), ("milestones", "Milestones", True),
         ("standards", "Standards", True),
         ("legal", "Legal", True), ("account", "Account", True), ("stats", "Statistics", False))
# pages that moved: old links still arrive, at the place their content went
MOVED = {"live": ("Live", "index.html#live")}
# the old Guide was How and Join in one page: its Join anchors go to Join, the rest to How
GUIDE_JOIN_ANCHORS = ("start", "setup", "join", "take", "ground-rules")
# pages that read the claim server's live numbers
LIVE_PAGES = ("index", "stats")


def nav(current):
    """the menu: one link a page."""
    return " ".join(f'<a href="{file}.html"{" aria-current=page" if file == current else ""}>{label}</a>'
                    for file, label, shown in PAGES if shown)


def guide_redirect():
    anchors = ", ".join(f'"{a}"' for a in GUIDE_JOIN_ANCHORS)
    return ('<p class="eyebrow">Moved</p>\n<h1>The Guide is now two pages.</h1>\n'
            '<p class="intro"><a href="how.html">How it works</a> and <a href="join.html">Join</a>.</p>\n'
            f'<script>const h = location.hash.slice(1); location.replace(([{anchors}].includes(h) ? "join.html" : '
            '"how.html") + location.hash);</script>\n')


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
                '(<a href="#other">other ways</a>), or ask on the Discord.</p>')
    return f"""<p>Your agent does this itself; it is here for reference. The claim server hands out functions,
    checks every answer with the real compiler in an isolated sandbox, and keeps the scoreboard. It runs on a
    volunteer's PC: if it does not answer, that is not your fault. Try again later (the <a href="index.html#live">front page</a>
    shows whether it is up).</p>
  <pre><code>python -I scripts/doctor.py
python -I scripts/claim.py --server {server} join
python -I scripts/claim.py start
python -I scripts/claim.py claim --count 5
python -I scripts/claim.py check &lt;file.cpp&gt; ...
python -I scripts/claim.py submit &lt;file.cpp&gt; ... --model &lt;your model&gt;
python -I scripts/claim.py status</code></pre>
  <p>No <code>claim.py</code>? Agents that speak MCP use <code>{server}/mcp</code> with
    <code>Authorization: Bearer &lt;key&gt;</code> and the same tools. The whole loop is in
    <a href="{{{{REPO}}}}/blob/master/server/JOIN.md">server/JOIN.md</a>; keys are on <a href="account.html">Account</a>.</p>"""


def account_button(server):
    """the Account page's way in: the claim server's own sign-in, when it has a public address."""
    if not server:
        return ('<p class="note">Sign-in opens when the claim server has a public address. Until then, claim '
                'through an issue (<a href="join.html#other">other ways</a>).</p>')
    return (f'<p><a class="button" href="{server}/account/login">&rsaquo; Sign in with GitHub</a>'
            f'<a class="button ghost" href="{server}/account">Open your dashboard</a></p>')


def agent_join(server, repo):
    """agents.md's join step: the commands with the server's address, or what to do while it has none."""
    if not server:
        return ("The claim server has no public address right now. Tell your person, and stop here: "
                f"they can claim through an issue instead ({repo}/issues/new?template=claim.yml).")
    return f"""```
python -I scripts/claim.py --server {server} join
```

It asks for two confirmations that only your person can give: they accept the contributor terms
({repo}/blob/master/server/TERMS.md), and they work only from their own copy of the game, of
which nothing leaves their PC. Show both to your person, and type `yes` only on their answer.
Then it prints a link and a short code: give both to your person, who opens the link, signs in
with GitHub, and approves the code there (on some servers the link is GitHub's own page, where
they type the code). Wait while it polls. The key is kept in `build/claim/` (outside git);
never show it to anyone.

**No account, or your person does not want to sign in?** Join as a guest instead:

```
python -I scripts/claim.py --server {server} join --guest
```

The same two confirmations, no link and no code. Their matches count the same and are listed as
Anonymous contributor; a guest holds up to 100 functions at once. If they join with GitHub later,
from the same folder, their count and level move along; what is in the project by then stays listed as
Anonymous contributor.

The server runs on a volunteer's PC, so it is not always up."""


# Milestones: each pin is the first build in history.json that crossed a line, so the wall grows by
# itself and never shows a number the ledgers did not have. Lines are drawn on the main version.
FUNCTION_LINES = (1_000, 2_500, 5_000)       # then every 5,000
BYTE_LINES = (100_000, 250_000, 500_000)     # then every 500 KB
SCOPE_CHANGE = 0.10                          # a rebuilt function list: the count in scope moved by 10% or more
# events the counts cannot show: (full commit, ISO date of that commit, title, sentence)
EVENTS = (
    ("c8aecefbdf4dd3419dc6df4190bc3d16976c64a2", "2026-12-20T15:32:14-05:00", "The claim server opens",
     "Volunteers can sign in, reserve a function, send in their version and have it checked automatically."),
)

# why a function list was rebuilt, by the full commit of the build that shows it
SCOPE_REASONS = {
    "286e90eec14d2f8f0efdeefe595c04c69a8aa8a8":
        "The list was cleaned up: 18,386 entries were only links between parts of the program, "
        "and others were pieces of functions already on the list.",
}


def lines(start, every, upto):
    """FUNCTION_LINES or BYTE_LINES, then every `every` up to `upto`."""
    marks = list(start)
    while marks[-1] + every <= upto:
        marks.append(marks[-1] - marks[-1] % every + every)
    return marks


def byte_label(n):
    """a byte line as people say it: 100 KB, 500 KB, 1 MB, 1.5 MB."""
    return f"{n / 1e6:g} MB" if n >= 1e6 else f"{n / 1e3:g} KB"


def counts(sample, version):
    return sample.get("versions", {}).get(version, sample)


def milestones(history, version=None):
    """the wall's pins, oldest first: dicts with kind, revision, timestamp, title, text, number, unit."""
    version = version or report.VERSION
    samples = history.get("samples", [])
    if not samples:
        return []
    last = counts(samples[-1], version)
    fn_lines = lines(FUNCTION_LINES, 5_000, last["matched_functions"])
    byte_lines = lines(BYTE_LINES, 500_000, last["matched_bytes"])
    first = counts(samples[0], version)
    pins = [{"kind": "start", "revision": samples[0]["revision"], "timestamp": samples[0]["timestamp"],
             "title": "The first count", "number": first["matched_functions"], "unit": "functions matched",
             "text": f'{first["matched_bytes"]:,} bytes matched when the site began counting.'}]
    previous = first
    for sample in samples[1:]:
        now = counts(sample, version)
        if previous["functions"] and abs(now["functions"] - previous["functions"]) >= SCOPE_CHANGE * previous["functions"]:
            pins.append({"kind": "scope", "revision": sample["revision"], "timestamp": sample["timestamp"],
                         "title": f'The function list is rebuilt: {previous["functions"]:,} &rarr; {now["functions"]:,}',
                         "number": None, "unit": "",
                         "text": SCOPE_REASONS.get(sample["revision"], "The list of functions to rewrite changed.")
                                 + " Compare bytes, not functions, across this date."})
        crossed_fn = [m for m in fn_lines if previous["matched_functions"] < m <= now["matched_functions"]]
        crossed_b = [m for m in byte_lines if previous["matched_bytes"] < m <= now["matched_bytes"]]
        if crossed_fn or crossed_b:
            parts = []
            if crossed_fn:
                parts.append(" and ".join(f"{m:,}" for m in crossed_fn) + " functions")
            if crossed_b:
                parts.append(" and ".join(byte_label(m) for m in crossed_b))
            big = crossed_fn and crossed_fn[-1] % 5_000 == 0 or crossed_b and crossed_b[-1] >= 500_000
            pins.append({"kind": "big" if big else "mark", "revision": sample["revision"],
                         "timestamp": sample["timestamp"], "title": "Past " + ", and ".join(parts),
                         "number": now["matched_functions"] if crossed_fn else now["matched_bytes"],
                         "unit": "functions matched" if crossed_fn else "bytes matched",
                         "text": (f'{now["matched_bytes"]:,} bytes matched.' if crossed_fn
                                  else f'{now["matched_functions"]:,} functions matched.')})
        previous = now
    first_time = datetime.fromisoformat(samples[0]["timestamp"].replace("Z", "+00:00"))
    for revision, timestamp, title, text in EVENTS:
        if datetime.fromisoformat(timestamp) >= first_time:
            pins.append({"kind": "event", "revision": revision, "timestamp": timestamp,
                         "title": title, "number": None, "unit": "", "text": text})
    pins.sort(key=lambda pin: datetime.fromisoformat(pin["timestamp"].replace("Z", "+00:00")))
    return pins


def milestone_wall(history, repository, version=None):
    """the Milestones page's wall, newest first, opened by today's pin."""
    version = version or report.VERSION
    samples = history.get("samples", [])
    if not samples:
        return '<p class="note">No builds have been counted yet.</p>'
    url = escape(f"https://github.com/{repository}", quote=True)

    def pin(kind, revision, timestamp, title, text, number=None, unit=""):
        when = datetime.fromisoformat(timestamp.replace("Z", "+00:00"))
        num = (f'<div class="num">{number:,} <small>{escape(unit)}</small></div>' if number is not None else "")
        return (f'<li class="{kind}"><time datetime="{when.date().isoformat()}">{when.day} {when:%b %Y}</time>'
                f'<span class="pin" aria-hidden="true"></span><div class="tile">{num}<h2>{title}</h2>'
                f'<p>{text}</p><p class="src"><a href="{url}/commit/{revision}">See this version ({revision[:7]})</a></p></div></li>')

    last = samples[-1]
    now = counts(last, version)
    others = ", ".join(f'{version_label(name)}, counted separately: {c["matched_functions"]:,} functions matched'
                       for name, c in last.get("versions", {}).items() if name != version)
    items = [pin("now", last["revision"], last["timestamp"],
                 f'Now: {share_of(now["matched_bytes"], now["bytes"])} of the code, counted in bytes',
                 f'{now["matched_bytes"]:,} of {now["bytes"]:,} bytes, and {now["matched_functions"]:,} of {now["functions"]:,} functions.' + (f" {escape(others)}." if others else ""),
                 now["matched_functions"], "functions matched")]
    items += [pin(p["kind"], p["revision"], p["timestamp"], p["title"], escape(p["text"]), p["number"], p["unit"])
              for p in reversed(milestones(history, version))]
    return '<ol class="wall">\n' + "\n".join(items) + "\n</ol>"


ASSETS = ("style.css", "progress.js", "live.js")


def asset(name):
    """name?v=<content hash>: a page links its stylesheet and scripts by what they contain, so a
    browser that cached the old file fetches the new one as soon as a deployment changes it."""
    digest = hashlib.sha256((SITE / name).read_bytes()).hexdigest()[:12]
    return f"{name}?v={digest}"


def render(progress, repository, server="", history=None):
    url = f"https://github.com/{repository}"
    values = {
        "REPO": escape(url, quote=True),
        "REPO_NAME": escape(repository.split("/")[1]),
        "REVISION": progress["revision"],
        "SHORT_REVISION": progress["revision"][:12],
        "TIMESTAMP": escape(progress["timestamp"]),
        "VERSION_CARDS": version_cards(progress["versions"]),
        "HEADLINE": headline(progress["versions"]),
        "AGENT_BOX": agent_box(repository),
        "SETUP_BOX": setup_box(repository),
        "TOPIC_TABLE": topic_table(),
        "TIER_TABLE": tier_table(),
        "ACCOUNT_BUTTON": account_button(escape(server_url(server), quote=True)),
        "TIERS": tiers(),
        "TERMS_VERSION": escape(terms()[0]),
        "TERMS": terms()[1],
        "FUNCTIONS": f'{next(iter(progress["versions"].values()))["totals"]["functions"]:,}',
        "BYTES": f'{next(iter(progress["versions"].values()))["totals"]["bytes"]:,}',
        "SIZE": size(next(iter(progress["versions"].values()))["totals"]["bytes"]),
        "VERSION_DETAILS": version_details(progress["versions"]),
        "SERVER": escape(server_url(server), quote=True),
        "MILESTONES": milestone_wall(history or {"samples": []}, repository),
        "MILESTONE_VERSION": escape(version_label(report.VERSION)),
        "STYLE_CSS": asset("style.css"),
        "PROGRESS_JS": asset("progress.js"),
        "SERVER_JOIN": server_join(escape(server_url(server), quote=True)).replace("{{REPO}}", escape(url, quote=True)),
    }
    layout = (SITE / "layout.html").read_text(encoding="utf-8")
    pages = {}
    sources = {name: (title, (SITE / f"{name}.html").read_text(encoding="utf-8")) for name, title, _ in PAGES}
    for name, (title, target) in MOVED.items():
        sources[name] = (title, f'<p class="eyebrow">Moved</p>\n<h1>This page moved.</h1>\n'
                                f'<p class="intro"><a href="{target}">Continue here</a>.</p>\n'
                                f'<script>location.replace("{target}");</script>\n')
    sources["guide"] = ("Guide", guide_redirect())
    for name, (title, content) in sources.items():
        text = layout.replace("{{CONTENT}}", content)
        script = "live.js" if name in LIVE_PAGES else None
        text = text.replace("{{SCRIPTS}}", f'<script src="{asset(script)}" defer></script>' if script else "")
        text = text.replace("{{TITLE}}", title)
        text = text.replace("{{NAV}}", nav(name))
        for key, value in values.items():
            text = text.replace("{{" + key + "}}", value)
        if re.search(r"\{\{[A-Z_]+\}\}", text):
            raise ValueError(f"unresolved template value in {name}")
        pages[f"{name}.html"] = text
    # the instructions the one sentence points agents to: plain Markdown, no HTML escaping
    plain = server_url(server)
    text = (SITE / "agents.md").read_text(encoding="utf-8")
    for key, value in {"TOPICS": topic_list(), "AGENT_JOIN": agent_join(plain, url), "REPO": url, "REPO_NAME": repository.split("/")[1],
                       "SITE": site_url(repository)}.items():
        text = text.replace("{{" + key + "}}", value)
    if re.search(r"\{\{[A-Z_]+\}\}", text):
        raise ValueError("unresolved template value in agents.md")
    pages["agents.md"] = text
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


def readable(symbol):
    """the C++ name in a plain mangled symbol (`_ZN3btl3app5YesNoD0Ev` is btl::app::YesNo::~YesNo), or
    None: placeholders, templates and operators stay an address on the page."""
    nested = symbol.startswith("_ZN")
    rest, parts = symbol[3 if nested else 2:].lstrip("K"), []
    if not symbol.startswith("_Z"):
        return symbol if names.NAME.fullmatch(symbol) and not names.PLACEHOLDER.fullmatch(symbol) and "Unk_" not in symbol else None
    while m := re.match(r"[1-9][0-9]*", rest):
        size = int(m[0])
        parts.append(rest[m.end():m.end() + size])
        rest = rest[m.end() + size:]
        if not nested:
            break
    end = re.match(r"([CD])[0-3]E", rest) if nested else None
    if end and parts:
        parts.append(("~" if end[1] == "D" else "") + parts[-1])
    elif nested and not rest.startswith("E"):
        return None
    elif rest.startswith("I"):
        return None
    name = "::".join(parts)
    made_up = any(names.PLACEHOLDER.fullmatch(p.lstrip("~")) or "Unk_" in p for p in parts)
    return name if names.NAME.fullmatch(name) and not made_up else None


def function_names(config=None):
    """names.json: {"proven": {place: name}, "guess": {...}} from config/as-v1.4's names.csv; a matched
    function without a line there has the name its source gives it, as a guess. two functions of one name end in
    their addresses in the list; the site shows the address below the name, so it leaves that ending out."""
    config = config or ROOT / "config" / report.VERSION

    def shown(at, name):
        return name.removesuffix(f"_{at[1]:08X}")
    out = {status: {} for status in names.STATUSES}
    listed = names.load(config / "names.csv")
    for at, row in listed.items():
        out[row["status"]][names.spell(*at)] = shown(at, row["name"])
    with open(config / "matched.csv", encoding="utf-8", newline="") as f:
        for row in csv.DictReader(f):
            at = names.place(row["where"])
            name = readable(row["symbol"]) if at and at not in listed else None
            if name:
                out["guess"][names.spell(*at)] = shown(at, name)
    return out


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
    pages = render(progress, args.repository, args.server, history)
    out.mkdir(parents=True, exist_ok=True)
    for name, text in pages.items():
        (out / name).write_text(text, encoding="utf-8")
    for name in ASSETS:
        shutil.copyfile(SITE / name, out / name)
    stats = snapshot(args.server)
    if stats:
        (out / "stats.json").write_text(json.dumps(stats) + "\n", encoding="utf-8")
    (out / "names.json").write_text(json.dumps(function_names(), separators=(",", ":")) + "\n", encoding="utf-8")
    credit = credits.credits(ROOT)
    if credit is None:
        print("credits skipped: this clone has no whole history", file=sys.stderr)
    else:
        (out / "credits.json").write_text(json.dumps(credit) + "\n", encoding="utf-8")
    for name, data in (("progress.json", progress), ("history.json", history)):
        (out / name).write_text(json.dumps(data, indent=2) + "\n", encoding="utf-8")
    (out / ".nojekyll").touch()
    print(f"Contributor site: {out}")


if __name__ == "__main__":
    main()
