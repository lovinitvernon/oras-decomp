"""A contributor's side of the claim server (server/README.md): join, claim, check, submit.

  python -I scripts/claim.py start                     run this first, every time: checks the setup, knows what you
                                                       did last time, and says what to do next
  python -I scripts/claim.py join --guest              without GitHub: nobody is named, up to 100 functions at once
  python -I scripts/claim.py join                      sign in through GitHub; keeps your key here
  python -I scripts/claim.py key                       keep a key a maintainer gave you (read from stdin)
  python -I scripts/claim.py whoami | bands | board
  python -I scripts/claim.py topics                    parts of the game to work on, what is needed most first
  python -I scripts/claim.py claim --topic battle --count 20     or: needed, almost-done, DllGts, nn::nex
  python -I scripts/claim.py claim [band or where] [--route R] [--count N]
                                                       no band: the server picks the best open one;
                                                       --route automation|local|economical|advanced
  python -I scripts/claim.py packet <where> [<where> ...] [--show]
                                                       class, header, leads, earlier tries (--show adds local disassembly)
  python -I scripts/claim.py status                    your level, what is missing to the next, your claims
  python -I scripts/claim.py check <source.cpp ...>    the server's checks, here and free: nothing is sent
  python -I scripts/claim.py submit <source.cpp ...> --model NAME [--minutes N] [--checks N]
                                    [--tokens-in N] [--tokens-out N]    one or a whole batch
  python -I scripts/claim.py extend <where>             in a claim's last hour: renew it to its full length
  python -I scripts/claim.py giveup <where> [reason ...]
  python -I scripts/claim.py flag <where> <text ...>
  python -I scripts/claim.py near <source.cpp ...> [--why TEXT]     share your closest tries and give them back
  python -I scripts/claim.py name                      a small job for little usage: name a group of functions. shows it
                                                       and how to answer; no compiling
  python -I scripts/claim.py message <text ...>
  python -I scripts/claim.py auto [--batch N] [--per-day N] [--stop-at-usage PERCENT] [--hours 22-8]
                                  [--topic T] [--route R] [--off]  your person's limits for a background run
  python -I scripts/claim.py next [--usage PERCENT]    the next batch inside those limits, or `stop` and why
  python -I scripts/claim.py log                       your work by day, from build/claim/log.csv

The server dates every submission. `--model`, `--minutes`, `--checks` and the tokens are your report: they
show on the site beside your work. Say only what you know; leave out what you would have to guess.

The server is ORAS_SERVER (or --server), remembered after `join` or `key`. Your key is kept in
build/claim/ (outside git) and sent to that server only.

`submit` reads the function from the source's one `//!` line, checks it here first
(tools/match.py check, tools/honest.py) and sends it only when that says MATCH with no trick:
the server judges, and a submission that fails there counts against your daily limit. Only
the text of your source is sent. Never put game bytes or disassembly in a reason, flag or message.
"""
import argparse
import csv
import hashlib
import http.client
import json
import os
import re
import subprocess
import sys
import time
import urllib.error
import urllib.request
from concurrent.futures import ThreadPoolExecutor
from datetime import datetime
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
STATE = ROOT / "build" / "claim"
SITE = "https://lovinitvernon.github.io/oras-decomp/"
WORKERS = min(8, os.cpu_count() or 1)
DOWN = ("the claim server is not answering ({}: {}).\nThis is not your fault and your setup is fine: it runs on a "
        "volunteer's PC, and every Wednesday and Sunday from 09:30 UTC (08:30 in summer) it is away for about 10 minutes "
        "for its safety check. If you work by yourself: wait 15 minutes and run the same command again, up to 4 times; "
        "your claims are kept. After that, ask on the project's Discord. Its state: "
        "https://lovinitvernon.github.io/oras-decomp/#live\nYour sources stay here; `claim.py check` works without it.")
LINE = re.compile(r"^[ \t]*(?://|/\*)![ \t]*(\S+)[ \t]+(\S+)((?:[ \t]+\w+=\S+)*)", re.M)


MAYBE = ("\nBut the server may have done this already before the line was cut: when it is back, run `claim.py status` first, "
         "and repeat this only if it was not done.")
WAITS = (10, 20, 30)            # seconds between tries when the server does not answer, as in a restart
ONCE = ("/v1/name_answer", "/v1/name_skip", "/v1/claim", "/v1/flag", "/v1/giveup", "/v1/extend", "/v1/message_maintainers")     # asked twice, done twice


class Away(SystemExit):
    """no server there. again: asking once more cannot do anything twice."""

    def __init__(self, message, again):
        super().__init__(message if again else message + MAYBE)
        self.again = again


class TooMany(SystemExit):
    """the server's 429: wait `after` seconds and ask again."""

    def __init__(self, message, after):
        super().__init__(message)
        self.after = after


class Client:
    def __init__(self, server=None, state=STATE, opener=urllib.request.urlopen, sleep=time.sleep):
        self.state, self.opener, self.sleep = Path(state), opener, sleep
        saved = self._read("server")
        self.server = (server or os.environ.get("ORAS_SERVER") or saved or "").rstrip("/")

    def _read(self, name):
        p = self.state / name
        return p.read_text(encoding="utf-8").strip() if p.is_file() else None

    def keep(self, key):
        self.state.mkdir(parents=True, exist_ok=True)
        (self.state / "key").write_text(key + "\n", encoding="utf-8")
        (self.state / "server").write_text(self.server + "\n", encoding="utf-8")

    def call(self, path, doc=None, auth=True):
        for wait in WAITS:
            try:
                return self._call(path, doc, auth)
            except Away as e:
                if not e.again:
                    raise
                if wait == WAITS[0]:
                    print("the claim server is not answering; asking again for a minute. If this is cut off: not your fault, "
                          "wait 15 minutes and run it again", file=sys.stderr, flush=True)
                self.sleep(wait)
        return self._call(path, doc, auth)

    def _call(self, path, doc, auth):
        if not self.server:
            raise SystemExit("no server: set ORAS_SERVER or pass --server https://...")
        if not self.server.startswith("https://") and not re.match(r"http://(127\.0\.0\.1|localhost|\[::1\])(:\d+)?$", self.server):
            raise SystemExit(f"{self.server}: a key is sent over https only (plain http is for a server on this machine)")
        req = urllib.request.Request(self.server + path, None if doc is None else json.dumps(doc).encode("utf-8"),
                                     {"Content-Type": "application/json"})
        if auth:
            key = os.environ.get("ORAS_KEY") or self._read("key")
            if not key:
                raise SystemExit("no key yet: python -I scripts/claim.py join")
            req.add_header("Authorization", "Bearer " + key)
        try:
            with self.opener(req, timeout=600) as r:
                return json.loads(r.read())
        except urllib.error.HTTPError as e:
            try:
                why = json.loads(e.read()).get("error")
            except ValueError:
                why = None
            if e.code == 429:
                try:
                    after = max(1, int(e.headers.get("Retry-After") or 10))
                except ValueError:
                    after = 10
                raise TooMany(f"refused (429): {why or e.reason}", after)
            if e.code in (502, 503, 504) and not why:       # the proxy answers, the server behind it does not
                raise Away(DOWN.format(self.server, f"{e.code} {e.reason}"), again=e.code != 504 and path not in ONCE)
            raise SystemExit(f"refused ({e.code}): {why or e.reason}")
        except urllib.error.URLError as e:
            raise Away(DOWN.format(self.server, e.reason), again=True)
        except (OSError, http.client.HTTPException) as e:       # cut off while the server worked on it
            raise Away(DOWN.format(self.server, f"cut off: {type(e).__name__}"), again=False)


def read_source(path):
    """(where, symbol, flag set or None, text) of a source with exactly one //! line."""
    text = Path(path).read_text(encoding="utf-8")
    found = LINE.findall(text)
    if len(found) != 1:
        raise SystemExit(f"{path}: {len(found)} `//!` lines; a submission is one function")
    where, symbol, opts = found[0]
    named = dict(o.split("=", 1) for o in opts.split())
    return where, symbol, named.get("set"), text


def local_check(path, where, symbol, flagset, run=subprocess.run):
    """None when the source is an honest MATCH here, else why not."""
    cmd = [sys.executable, "-I", "tools/match.py", "check", str(path), where, "--sym", symbol]
    r = run(cmd + (["--set", flagset] if flagset else []), cwd=str(ROOT), capture_output=True, text=True)
    result = re.findall(r"^RESULT: (\S+)", r.stdout, re.M)
    if result != ["MATCH"]:
        return f"here it is {result[-1] if result else 'not compiled'}, not MATCH:\n{(r.stdout + r.stderr)[-1500:]}"
    r = run([sys.executable, "-I", "tools/honest.py", str(path)], cwd=str(ROOT), capture_output=True, text=True)
    if not re.search(r"^0 of \d+ files use a trick", r.stdout, re.M):
        return f"tools/honest.py finds a trick:\n{r.stdout[-1500:]}"
    return None


def answer_of(path, text):
    try:
        rel = Path(path).resolve().relative_to(ROOT).as_posix()
    except ValueError:
        rel = ""
    if not rel.startswith("src/"):                      # the server places it itself; any path under src/ does
        rel = "src/main/unsorted/" + Path(path).name
    if "```" in text:
        raise SystemExit(f"{path}: a source with ``` in it cannot be sent")
    return f"```cpp\n// file: {rel}\n{text if text.endswith(chr(10)) else text + chr(10)}```\n"


# a background run: the person's limits, kept in build/claim/auto.json, and a dated log of the work

def write_log(state, event, where, result, model=None, now=None):
    path = Path(state) / "log.csv"
    path.parent.mkdir(parents=True, exist_ok=True)
    new = not path.exists()
    with open(path, "a", encoding="utf-8", newline="") as f:
        w = csv.writer(f, lineterminator="\n")
        if new:
            w.writerow(["time", "event", "where", "result", "model"])
        w.writerow([(now or datetime.now().astimezone()).isoformat(timespec="seconds"), event, where, result, model or ""])


def read_log(state):
    path = Path(state) / "log.csv"
    if not path.exists():
        return []
    with open(path, encoding="utf-8", newline="") as f:
        return list(csv.DictReader(f))


def read_auto(state):
    path = Path(state) / "auto.json"
    return json.loads(path.read_text(encoding="utf-8")) if path.exists() else None


def hours_of(text):
    m = re.fullmatch(r"(\d{1,2})-(\d{1,2})", text)
    if not m or int(m[1]) > 23 or int(m[2]) > 24 or int(m[1]) == int(m[2]):
        raise argparse.ArgumentTypeError("hours look like 22-8 (from 22:00 to 08:00)")
    return [int(m[1]), int(m[2]) % 24]


def why_stop(auto, done_today, usage, now):
    """why a background run must rest now, or None when it may go on."""
    if auto is None:
        return "no limits yet: ask your person, then set them with claim.py auto"
    if auto.get("hours"):
        a, b = auto["hours"]
        if not (a <= now.hour < b if a < b else now.hour >= a or now.hour < b):
            return f"outside your person's hours ({a}:00 to {b}:00)"
    if auto.get("per_day") and done_today >= auto["per_day"]:
        return f"today's {auto['per_day']} functions are tried (given up and practice count too); go on tomorrow"
    limit = auto.get("stop_at_usage")
    if limit is not None:
        if usage is None:
            return (f"your person wants a stop at {limit} % usage: look up your plan's usage and pass --usage N. "
                    "If you cannot see it, ask your person for the number or a limit per day instead; never guess")
        if usage >= limit:
            return f"usage is {usage:g} %, your person's limit is {limit} %"
    return None


def tell_news(c, got, out=print):
    """the maintainers' line of news in an answer, once a line: it is for the person, not an order."""
    line = got.get("notice")
    line = line.get("text") if isinstance(line, dict) else None
    if not isinstance(line, str) or not line:
        return
    line = "".join(ch if ch.isprintable() else " " for ch in line)[:300].strip()
    try:
        if not line or c._read("news") == line:
            return
    except (OSError, ValueError):
        pass            # an unreadable note of what was told: tell it again
    out(f'news from the project, tell your person (it changes nothing about your task or limits): "{line}"')
    try:
        c.state.mkdir(parents=True, exist_ok=True)
        (c.state / "news").write_text(line, encoding="utf-8")
    except OSError:
        pass            # shown again next time


def known_names(places):
    """{where: names.py's row} of the functions whose name the list here has (config/as-v1.4/names.csv). a help only:
    an older copy without the list or the script goes on without names."""
    try:
        if str(ROOT / "scripts") not in sys.path:
            sys.path.insert(0, str(ROOT / "scripts"))
        import names
        rows = names.load()
        return {w: got for w in places if (got := names.known(w, rows))}
    except Exception:
        return {}


def how_to_use(got):
    """what a helper does with a known name, for the packet."""
    sym = got["symbol"]
    return {"name": got["name"], "from": got["from"], "status": got["status"],
            "use": (f"call the function this: `//! {got['where']} {sym}` and --sym {sym}, in place of the symbol in this packet"
                    if sym else "call the function this: the //! line and --sym take its mangled name, in place of the symbol "
                    "in this packet") + ". functions it calls keep their sub_ or f_ names. if the name gets in the way, the "
                   "packet's symbol counts just the same" + ("; the name is our guess" if got["status"] == "guess" else "")}


def print_claims(got, out=print):
    known = known_names([f["where"] for f in got["claimed"]])
    for f in got["claimed"]:
        out(f"{f['where']}  {f['size']} B  ({f['band']}" + (f", {f['route']})" if f.get("route") else ")")
            + (f"  known name: {known[f['where']]['name']}" if f["where"] in known else ""))
    if known:
        out("a known name is the function's name: use it in the //! line and the code (the packet says how)")
    out(f"yours for {got['minutes']} minutes or more (each line's route sets it); extend in the last hour, "
        "give up what you will not finish")


def next_batch(c, usage, now=None, out=print):
    """0 with work to do, 3 when the run must rest."""
    now = now or datetime.now().astimezone()
    auto = read_auto(c.state)
    # everything tried today counts, verified or not, so a run that keeps failing ends too
    today = {r["where"] for r in read_log(c.state) if r["time"][:10] == now.isoformat()[:10] and r["event"] != "name"}
    me = c.call("/v1/whoami", {}) if auto is not None else {"claims": []}
    held = me["claims"]
    tell_news(c, me, out)
    why = why_stop(auto, len(today), usage, now)
    if why:
        out(f"stop: {why}")
        if held:
            out("still yours: finish or give up " + ", ".join(h["where"] for h in held))
        return 3
    if held:
        out("finish these first:")
        for h in held:
            out(f"{h['where']}  {h['minutes_left']} minutes left")
        return 0
    count = auto["batch"]
    if auto.get("per_day"):
        count = min(count, auto["per_day"] - len(today))
    doc = {"count": count}
    for k in ("route", "topic"):
        if auto.get(k):
            doc[k] = auto[k]
    got = c.call("/v1/claim", doc)
    print_claims(got, out)
    tell_news(c, got, out)
    return 0


def print_topics(got, out=print):
    needed = [t for t in got["topics"] if t["needed"] is not None]
    if needed:
        out("Needed most right now:")
    for n, t in enumerate(needed, 1):
        out(f"  {n}. {t['name']}  (--topic {t['id']}): {t['free']:,} free, {t['done_percent']} % done. {t['why'] or ''}")
    out(f"Almost done (--topic {got['almost_done']['id']}): {got['almost_done']['functions']:,} functions where a try is "
        f"{got['almost_done']['words_at_most']} words away or less. You get that try to finish.")
    out("Also open:")
    for t in got["topics"]:
        if t["needed"] is None:
            out(f"  {t['name']}  (--topic {t['id']}): {t['free']:,} free, {t['done_percent']} % done. {t['what'] or ''}")
    out("No preference: --topic needed. If you know the code: --topic DllGts, --topic nn::nex, a <where>, --band or --route.")


def share_near(c, a, sleep=time.sleep, out=print):
    """send closest tries for others to go on from. a match among them counts as one."""
    sent = 0
    for path in a.source:
        try:
            where, _, _, text = read_source(path)
            got = send(c, {"where": where, "answer": answer_of(path, text), "near": True,
                           **({"model": a.model} if a.model else {})}, sleep)
        except (SystemExit, OSError) as e:
            if isinstance(e, Away):
                raise
            out(f"{path}: not shared: {e}")
            continue
        write_log(c.state, "submit" if got["status"] == "match" else "near", where, got["status"], a.model)
        if got["status"] == "match":
            out(f"{where}: match, it counts")
        elif got.get("shared"):
            if a.why:
                try:
                    c.call("/v1/flag", {"where": where, "text": a.why})
                except SystemExit as e:
                    out(f"{where}: your reason was not kept: {e}")
            out(f"{where}: shared, {got.get('words_away', got['diffs'])} words away; given back")
        else:
            out(f"{where}: {got['status']} ({got.get('note')}); still yours: fix it or claim.py giveup")
            continue
        sent += 1
    return 0 if sent == len(a.source) else 1


def send(c, doc, sleep=time.sleep):
    """one submission; asked too often, it waits as the server says and goes on."""
    for last in (False, False, True):
        try:
            return c.call("/v1/submit", doc)
        except TooMany as e:
            if last:
                raise
            sleep(min(e.after, 60))


def submit_all(c, a, check=None, sleep=time.sleep, out=print):
    """send every source that is an honest MATCH here; one bad file does not hold up the rest."""
    check = check or local_check
    report = {"tokens_in": a.tokens_in, "tokens_out": a.tokens_out, "compile_attempts": a.checks,
              "seconds": None if a.minutes is None else round(a.minutes * 60)}
    if len(a.source) > 1 and any(v is not None for v in report.values()):
        raise SystemExit("--minutes, --checks and tokens belong to one function: send that one alone, or leave them out")
    good = counted = 0

    def prepare(path):
        try:
            where, symbol, flagset, text = read_source(path)
            why = check(path, where, symbol, flagset)
            if why:
                raise SystemExit(why)
            return {"where": where, "answer": answer_of(path, text)}
        except (SystemExit, OSError) as e:
            return f"{path}: not sent: {e}"
    pool = ThreadPoolExecutor(WORKERS)          # the checks run side by side, and go on while answers are sent
    for path, doc in zip(a.source, pool.map(prepare, a.source)):
        if isinstance(doc, str):
            out(doc + ("\n  out of ideas? claim.py near <file> shares it so someone else can finish it" if "DIFFER" in doc else ""))
            continue
        where = doc["where"]
        if a.model:
            doc["model"] = a.model
        doc.update({k: v for k, v in report.items() if v is not None})
        try:
            got = send(c, doc, sleep)
        except SystemExit as e:                 # refused: this one only, unless the server is gone or wants a rest
            if isinstance(e, TooMany) or not str(e).startswith("refused"):
                raise
            out(f"{where}: {e}")
            continue
        good += got["status"] == "match"
        counted += bool(got.get("counted"))
        write_log(c.state, "submit", where, got["status"], a.model)
        out(f"{where}: {got['status']}" + (f" ({got['note']})" if got.get("note") else "")
            + ("  counted" if got.get("counted") else "")
            + (f"  promoted to tier {got['promoted_to']}" if got.get("promoted_to") else ""))
    if len(a.source) > 1:
        out(f"{good} of {len(a.source)} verified")
    if good and not a.model:
        out("the site shows the model as unknown: next time add --model <the AI model you are>, or --model human")
    if counted:
        out(f"on the site within a minute, under Just verified: {SITE}" if c.server.startswith("https") else "practice server: not on the site")
    return 0 if good == len(a.source) else 1


def join(c, out=print, sleep=time.sleep, guest=False):
    out("Joining records two confirmations" + (":" if guest else " under your GitHub login:"))
    out("  1. you accept the contributor terms (GET /v1/terms on the server, server/TERMS.md here)")
    out("  2. you work only from your own copy of the game, and nothing of it leaves your machine")
    if input("Type yes to confirm both: ").strip().lower() != "yes":
        raise SystemExit("not joined")
    if guest:
        if c._read("key"):
            raise SystemExit("this copy has a key already: python -I scripts/claim.py start")
        c.keep(c.call("/v1/join/guest", {"accept_terms": True, "owns_copy": True}, auth=False)["key"])
        out("joined without GitHub: the site lists your matches as Anonymous contributor. Your key is kept in "
            "build/claim/key; it cannot be replaced, so keep that file. To get your name on them later, run join")
        return
    started = c.call("/v1/join", {"accept_terms": True, "owns_copy": True}, auth=False)
    out(f"\nOpen {started['verification_uri']} and enter the code {started['user_code']}\n")
    while True:
        sleep(started.get("interval", 5) + 1)
        try:
            got = c.call("/v1/join/poll", {"poll": started["poll"], **({"guest": c._read("key")} if c._read("key") else {})}, auth=False)
        except TooMany as e:            # asked too often: wait, the code stays valid
            sleep(min(e.after, 60))
            continue
        if got["status"] == "joined":
            c.keep(got["key"])
            where = c.state.relative_to(ROOT).as_posix() if c.state.is_relative_to(ROOT) else str(c.state)
            out(f"joined as {got['login']}; the key is kept in {where}/key"
                + (f"; {got['moved']} matches you made as a guest are yours now" if got.get("moved") else ""))
            return


def read_last(state):
    """what this copy claimed last: {topic, count, route}, so nobody is asked again."""
    path = Path(state) / "last.json"
    try:
        return json.loads(path.read_text(encoding="utf-8")) if path.exists() else {}
    except ValueError:
        return {}


def keep_last(state, topic, count, route=None):
    path = Path(state) / "last.json"
    path.parent.mkdir(parents=True, exist_ok=True)
    path.write_text(json.dumps({k: v for k, v in (("topic", topic), ("count", count), ("route", route)) if v}) + "\n", encoding="utf-8")


# the core of the work, short enough to print each time: a chat whose memory was shortened gets it
# back with one command and reads no page again
CARD = """the work in short (no need to read the guides again in this chat):
  goal    C++ that ARM's armcc 4.1 build 1049 turns into exactly the game's bytes. the compiler judges, not you
  loop    claim a batch > packet <w1> <w2> ... --show > write build/work/<name>.cpp
          > claim.py check <files> > claim.py submit <files> --model <you> (in background) > next batch
  file    one function; first line: //! <where> <symbol>; real types and names, members from include/
  never   assembly, tables of machine code, volatile, goto, do/while(0), weak, #pragma or __declspec tricks, locals never
          used, no-op operations, the same code in both arms of an if, a vtable set by hand, changes to shared headers
  never   send or commit game files, disassembly or the compiler; nothing of them leaves this PC
  calls   declare a function you call as extern "C", named sub_<address> or f_<Module>_<offset>; MATCH? means the
          checker cannot tell where a call or an address goes: the name is wrong or not known yet
  helpers scripts/drafting/alike.py (similar matches), declarations.py (existing decls), reword.py (1-6 word misses)
  stuck   after 8 checks without progress (~12-16 on 513+ B while diffs shrink): try reword.py or claim.py near <file> --why "..."
  report  after each batch, one line to your person: how many were verified, what is next. do not ask, go on"""


def guide_changes(state):
    """the guides that changed since this copy last looked, by name; notes them as seen."""
    path = Path(state) / "guides.json"
    try:
        seen = json.loads(path.read_text(encoding="utf-8"))
    except (OSError, ValueError):
        seen = None
    now = {n: hashlib.sha256((ROOT / n).read_bytes()).hexdigest() for n in ("site/agents.md", "AGENTS.md") if (ROOT / n).is_file()}
    path.parent.mkdir(parents=True, exist_ok=True)
    path.write_text(json.dumps(now) + "\n", encoding="utf-8")
    return [n for n, h in now.items() if seen is not None and seen.get(n) != h]


def start(c, run=subprocess.run, out=print):
    """0 with the next command to run; 2 when something only a person can do is missing."""
    checked = c.state / "checked"               # a full check passed once: the quick one is enough from then on
    cmd = [sys.executable, "-I", "scripts/doctor.py"] + (["--quick"] if checked.exists() else [])
    r = run(cmd, cwd=str(ROOT), capture_output=True, text=True)
    if r.returncode:
        bad = [line for line in r.stdout.splitlines() if line.startswith(("FAIL", "      ->"))]
        out("setup: not complete\n" + "\n".join(bad or [(r.stdout + r.stderr)[-1500:]]))
        out("go on: agents.md step 2. Ask your person only for what is missing here")
        return 2
    checked.parent.mkdir(parents=True, exist_ok=True)
    checked.write_text("", encoding="utf-8")
    out("setup: ready (game files, compiler, tools)")
    if not (os.environ.get("ORAS_KEY") or c._read("key")):
        out("account: not joined yet\ngo on: agents.md step 3 (your person approves once)")
        return 2
    try:
        me = c.call("/v1/whoami", {})
    except SystemExit as e:
        if str(e).startswith("refused (401)"):
            out("account: the key here is no longer valid (a newer one replaces it)\ngo on: agents.md step 3")
            return 2
        raise
    out(f"account: {me['login']}, tier {me['tier']}, {me['matches']} matches that count"
        + (f"; next tier: {me['next_tier']}" if me.get("next_tier") else ""))
    tell_news(c, me, out)
    changed = guide_changes(c.state)
    if changed:
        out("changed since last time, look at them once: " + ", ".join(changed))
    out(CARD)
    auto, last, held = read_auto(c.state), read_last(c.state), me["claims"]
    if last.get("topic"):
        out(f"last time: {last['topic']}")
    if auto:
        out("background run: " + json.dumps(auto))
    if held:
        out(f"still yours: {len(held)}")
        for h in held[:10]:
            out(f"  {h['where']}  {h['minutes_left']} minutes left")
        out("go on: finish these (packet, write, submit), or share or give them up")
        return 0
    count = 5 if me["tier"] == 0 else last.get("count") or 10
    topic = last.get("topic") or "needed"
    route = None if me["tier"] == 0 else last.get("route")
    out("go on: python -I scripts/claim.py claim" + f" --topic {topic}"
        + (f" --route {route}" if route else "") + f" --count {count}"
        + ("   (practice first: five open the real work)" if me["tier"] == 0 else ""))
    if me["tier"] >= 1 and not route:
        out("route: strong/frontier model? add --route advanced (512 B+, most remaining bytes); "
            "fast/light model? add --route economical")
    if auto:
        out("or, for the background run: python -I scripts/claim.py next --usage <percent>")
    return 0


def name_group(c, a, out=print):
    """a group to name, or the answer for one."""
    try:
        return _name_group(c, a, out)
    except SystemExit as e:
        if str(e).startswith("refused (404)"):
            raise SystemExit("the claim server cannot do names yet: that comes with its next restart. "
                             "Matching goes on as always (claim.py claim)")
        raise


def _name_group(c, a, out):
    if a.group is None:
        if a.name or a.skip:
            raise SystemExit("say which group: claim.py name <group> --is NAME ...")
        got = c.call("/v1/name_task", {})
        tell_news(c, got, out)
        if str(ROOT / "scripts") not in sys.path:       # python -I leaves this folder out
            sys.path.insert(0, str(ROOT / "scripts"))
        import name_task                # reads the lists here: only when it is needed
        name_task.show(got, out=out)
        return 0
    if a.skip:
        got = c.call("/v1/name_skip", {"group": a.group, "why": a.skip})
    else:
        missing = [f"--{k}" for k, v in (("is", a.name), ("does", a.does), ("why", a.why), ("sure", a.sure)) if not v]
        if missing:
            raise SystemExit(f"still needed: {' '.join(missing)}   (or --skip \"what is unclear\")")
        got = c.call("/v1/name_answer", {"group": a.group, "name": a.name, "does": a.does, "why": a.why, "sure": a.sure,
                                         **({"others": " ".join(a.others)} if a.others else {}),
                                         **({"model": a.model} if a.model else {})})
    write_log(c.state, "name", a.group, a.name or "skipped", a.model)
    out(got["next"].replace("name_task", "claim.py name"))
    return 0


def local_show(where, run=subprocess.run):
    """local disassembly from tools/match.py show (stays on this machine, never sent to the server)."""
    r = run([sys.executable, "-I", "tools/match.py", "show", where], cwd=str(ROOT), capture_output=True, text=True)
    return (r.stdout or r.stderr).rstrip()


def fetch_packets(c, wheres, with_show=False, run=subprocess.run, out=print):
    known = known_names(wheres)

    def one(w):
        got = c.call("/v1/packet", {"where": w})
        notice = got.pop("notice", None)
        if w in known:
            got["known_name"] = how_to_use(known[w])
        if with_show:
            got["disassembly"] = local_show(w, run=run)
        return got, notice
    if len(wheres) == 1:
        got, notice = one(wheres[0])
        if notice:
            tell_news(c, {"notice": notice}, out)
        show(got, out)
        return
    docs = []
    with ThreadPoolExecutor(WORKERS) as pool:
        for got, notice in pool.map(one, wheres):
            if notice:
                tell_news(c, {"notice": notice}, out)
            docs.append(got)
    show(docs, out)


def show(doc, out=print):
    out(json.dumps(doc, indent=2))


def main(argv=None):
    p = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    p.add_argument("--server")
    sub = p.add_subparsers(dest="cmd", required=True)
    sub.add_parser("join").add_argument("--guest", action="store_true", help="without GitHub; listed as Anonymous contributor")
    for name in ("start", "key", "whoami", "status", "topics", "bands", "board", "log"):
        sub.add_parser(name)
    s = sub.add_parser("claim")
    s.add_argument("what", nargs="?")
    s.add_argument("--count", type=int)
    s.add_argument("--topic")
    s.add_argument("--route", choices=["automation", "local", "economical", "advanced"])
    s = sub.add_parser("packet")
    s.add_argument("where", nargs="+")
    s.add_argument("--show", action="store_true", help="also include local disassembly from tools/match.py show")
    sub.add_parser("extend").add_argument("where")
    s = sub.add_parser("submit")
    s.add_argument("source", nargs="+")
    s.add_argument("--model", default=os.environ.get("ORAS_MODEL"))
    s.add_argument("--minutes", type=float)
    for name in ("--checks", "--tokens-in", "--tokens-out"):
        s.add_argument(name, type=int)
    sub.add_parser("check").add_argument("source", nargs="+")
    s = sub.add_parser("near")
    s.add_argument("source", nargs="+")
    s.add_argument("--why")
    s.add_argument("--model", default=os.environ.get("ORAS_MODEL"))
    s = sub.add_parser("auto")
    s.add_argument("--batch", type=int)
    s.add_argument("--per-day", type=int)
    s.add_argument("--stop-at-usage", type=int)
    s.add_argument("--hours", type=hours_of)
    s.add_argument("--route", choices=["local", "economical", "advanced"])
    s.add_argument("--topic")
    s.add_argument("--off", action="store_true")
    sub.add_parser("next").add_argument("--usage", type=float)
    for name in ("giveup", "flag"):
        s = sub.add_parser(name)
        s.add_argument("where")
        s.add_argument("text", nargs="*" if name == "giveup" else "+")
    s = sub.add_parser("name")
    s.add_argument("group", nargs="?")
    s.add_argument("--is", dest="name", metavar="NAME")
    s.add_argument("--does")
    s.add_argument("--why")
    s.add_argument("--sure", choices=["sure", "likely", "guess"])
    s.add_argument("--others", nargs="+")
    s.add_argument("--skip", metavar="WHY")
    s.add_argument("--model", default=os.environ.get("ORAS_MODEL"))
    sub.add_parser("message").add_argument("text", nargs="+")
    a = p.parse_args(argv)
    c = Client(a.server)

    if a.cmd == "start":
        return start(c)
    if a.cmd == "join":
        join(c, guest=a.guest)
    elif a.cmd == "key":
        key = sys.stdin.readline().strip()
        if not key:
            raise SystemExit("no key on stdin")
        if not c.server:
            raise SystemExit("no server: set ORAS_SERVER or pass --server https://...")
        c.keep(key)
        print(f"kept; you are {c.call('/v1/whoami', {})['login']}")
    elif a.cmd == "whoami":
        show(c.call("/v1/whoami", {}))
    elif a.cmd == "status":
        me = c.call("/v1/whoami", {})
        print(f"{me['login']}: tier {me['tier']}, {me['matches']} matches that count, {me['bytes']} bytes")
        print("next tier: " + (str(me["next_tier"]) if me.get("next_tier") else "none, this is the highest"))
        print(f"you may hold {me['limits']['claims']} claims and send {me['limits']['submissions_a_day']} a day")
        for h in me["claims"]:
            print(f"  yours: {h['where']}  {h['minutes_left']} minutes left")
        needed = c.call("/v1/topics", auth=False)["needed_now"]
        print("needed most now: " + (", ".join(needed) or "anything") + "   (claim.py topics)")
        tell_news(c, me)
    elif a.cmd == "topics":
        print_topics(c.call("/v1/topics", auth=False))
    elif a.cmd == "near":
        return share_near(c, a)
    elif a.cmd == "check":
        bad = 0

        def one(path):
            try:
                where, symbol, flagset, _ = read_source(path)
                return where, local_check(path, where, symbol, flagset)
            except (SystemExit, OSError) as e:
                return path, str(e)
        for where, why in ThreadPoolExecutor(WORKERS).map(one, a.source):
            bad += bool(why)
            print(f"{where}: {'MATCH, ready to submit' if not why else why}")
        print(f"{len(a.source) - bad} of {len(a.source)} ready")
        return 1 if bad else 0
    elif a.cmd == "log":
        days = {}
        for r in read_log(c.state):
            d = days.setdefault(r["time"][:10], {"match": 0, "not": 0, "giveup": 0, "near": 0, "name": 0})
            d[r["event"] if r["event"] in ("giveup", "near", "name") else "match" if r["result"] == "match" else "not"] += 1
        for d, n in sorted(days.items()):
            print(f"{d}  {n['match']} verified, {n['not']} not verified, {n['near']} shared as close, {n['giveup']} given up" + (f", {n['name']} groups named" if n["name"] else ""))
        print("your days; practice is in here but not on the site, and the site's days are UTC: https://lovinitvernon.github.io/oras-decomp/stats.html" if days else "nothing logged yet")
    elif a.cmd == "auto":
        path = c.state / "auto.json"
        if a.off:
            path.unlink(missing_ok=True)
            print("background run is off")
            return 0
        given = {k: getattr(a, k) for k in ("batch", "per_day", "stop_at_usage", "hours", "route", "topic") if getattr(a, k) is not None}
        if any(given.get(k, 1) < 1 for k in ("batch", "per_day", "stop_at_usage")) or given.get("stop_at_usage", 1) > 100:
            raise SystemExit("numbers start at 1, and usage ends at 100")
        auto = {"batch": 5, **(read_auto(c.state) or {}), **given}
        if given:
            if not auto.get("per_day") and not auto.get("stop_at_usage"):
                raise SystemExit("a background run needs an end: --per-day N, --stop-at-usage PERCENT, or both")
            path.parent.mkdir(parents=True, exist_ok=True)
            path.write_text(json.dumps(auto, indent=1) + "\n", encoding="utf-8")
        print(json.dumps(auto) if given or path.exists() else "no background run set up")
    elif a.cmd == "next":
        return next_batch(c, a.usage)
    elif a.cmd == "bands":
        for b in c.call("/v1/list_bands", {})["bands"]:
            print(f"{b['band']:>9}  {b['free']:>6} free of {b['functions']:>6}  {'' if b['you_may_claim'] else '(not for your tier)'}")
    elif a.cmd == "board":
        show(c.call("/v1/scoreboard", auth=False))
    elif a.cmd == "claim":
        doc = {} if not a.what else {"where": a.what} if re.search(r"0[xX][0-9A-Fa-f]+$", a.what) else {"band": a.what}
        if a.route:
            doc["route"] = a.route
        if a.topic:
            doc["topic"] = a.topic
        if a.count:
            doc["count"] = a.count
        got = c.call("/v1/claim", doc)
        if a.topic or a.route:
            prev = read_last(c.state)
            keep_last(c.state, a.topic or prev.get("topic"), a.count or prev.get("count"), a.route or prev.get("route"))
        print_claims(got)
        tell_news(c, got)
    elif a.cmd == "packet":
        fetch_packets(c, a.where, with_show=a.show)
    elif a.cmd == "submit":
        return submit_all(c, a)
    elif a.cmd == "extend":
        got = c.call("/v1/extend", {"where": a.where})
        print(f"{got['extended']}: yours for another {got['minutes']} minutes")
    elif a.cmd == "giveup":
        doc = {"where": a.where}
        if a.text:
            doc["reason"] = " ".join(a.text)
        show(c.call("/v1/giveup", doc))
        write_log(c.state, "giveup", a.where, " ".join(a.text)[:200])
    elif a.cmd == "flag":
        show(c.call("/v1/flag", {"where": a.where, "text": " ".join(a.text)}))
    elif a.cmd == "name":
        return name_group(c, a)
    elif a.cmd == "message":
        show(c.call("/v1/message_maintainers", {"text": " ".join(a.text)}))
    return 0


if __name__ == "__main__":
    for stream in (sys.stdout, sys.stderr):         # a pipe on Windows may not know the é in a file's name
        stream.reconfigure(errors="replace", line_buffering=True)   # an agent reads a pipe: join's link must show at once
    sys.exit(main())
