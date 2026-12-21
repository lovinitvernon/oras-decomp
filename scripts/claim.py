"""A contributor's side of the claim server (server/README.md): join, claim, check, submit.

  python -I scripts/claim.py join                      sign in through GitHub; keeps your key here
  python -I scripts/claim.py key                       keep a key a maintainer gave you (read from stdin)
  python -I scripts/claim.py whoami | bands | board
  python -I scripts/claim.py claim [band or where] [--route R] [--count N]
                                                       no band: the server picks the best open one;
                                                       --route automation|local|economical|advanced
  python -I scripts/claim.py packet <where>
  python -I scripts/claim.py submit <source.cpp> [--model NAME]
  python -I scripts/claim.py giveup <where> [reason ...]
  python -I scripts/claim.py flag <where> <text ...>
  python -I scripts/claim.py message <text ...>

The server is ORAS_SERVER (or --server), remembered after `join` or `key`. Your key is kept in
build/claim/ (outside git) and sent to that server only.

`submit` reads the function from the source's one `//!` line, checks it here first
(tools/match.py check, tools/honest.py) and sends it only when that says MATCH with no trick:
the server judges, and a submission that fails there counts against your daily limit. Only
the text of your source is sent. Never put game bytes or disassembly in a reason, flag or message.
"""
import argparse
import json
import os
import re
import subprocess
import sys
import time
import urllib.error
import urllib.request
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
STATE = ROOT / "build" / "claim"
LINE = re.compile(r"^[ \t]*(?://|/\*)![ \t]*(\S+)[ \t]+(\S+)((?:[ \t]+\w+=\S+)*)", re.M)


class TooMany(SystemExit):
    """the server's 429: wait `after` seconds and ask again."""

    def __init__(self, message, after):
        super().__init__(message)
        self.after = after


class Client:
    def __init__(self, server=None, state=STATE, opener=urllib.request.urlopen):
        self.state, self.opener = Path(state), opener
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
            raise SystemExit(f"refused ({e.code}): {why or e.reason}")
        except urllib.error.URLError as e:
            raise SystemExit(f"{self.server} does not answer: {e.reason}")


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


def join(c, out=print, sleep=time.sleep):
    out("Joining records two confirmations under your GitHub login:")
    out("  1. you accept the contributor terms (GET /v1/terms on the server, server/TERMS.md here)")
    out("  2. you work only from your own copy of the game, and nothing of it leaves your machine")
    if input("Type yes to confirm both: ").strip().lower() != "yes":
        raise SystemExit("not joined")
    started = c.call("/v1/join", {"accept_terms": True, "owns_copy": True}, auth=False)
    out(f"\nOpen {started['verification_uri']} and enter the code {started['user_code']}\n")
    while True:
        sleep(started.get("interval", 5) + 1)
        try:
            got = c.call("/v1/join/poll", {"poll": started["poll"]}, auth=False)
        except TooMany as e:            # asked too often: wait, the code stays valid
            sleep(min(e.after, 60))
            continue
        if got["status"] == "joined":
            c.keep(got["key"])
            where = c.state.relative_to(ROOT).as_posix() if c.state.is_relative_to(ROOT) else str(c.state)
            out(f"joined as {got['login']}; the key is kept in {where}/key")
            return


def show(doc, out=print):
    out(json.dumps(doc, indent=2))


def main(argv=None):
    p = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    p.add_argument("--server")
    sub = p.add_subparsers(dest="cmd", required=True)
    for name in ("join", "key", "whoami", "bands", "board"):
        sub.add_parser(name)
    s = sub.add_parser("claim")
    s.add_argument("what", nargs="?")
    s.add_argument("--count", type=int)
    s.add_argument("--route", choices=["automation", "local", "economical", "advanced"])
    sub.add_parser("packet").add_argument("where")
    s = sub.add_parser("submit")
    s.add_argument("source")
    s.add_argument("--model", default=os.environ.get("ORAS_MODEL"))
    for name in ("giveup", "flag"):
        s = sub.add_parser(name)
        s.add_argument("where")
        s.add_argument("text", nargs="*" if name == "giveup" else "+")
    sub.add_parser("message").add_argument("text", nargs="+")
    a = p.parse_args(argv)
    c = Client(a.server)

    if a.cmd == "join":
        join(c)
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
    elif a.cmd == "bands":
        for b in c.call("/v1/list_bands", {})["bands"]:
            print(f"{b['band']:>9}  {b['free']:>6} free of {b['functions']:>6}  {'' if b['you_may_claim'] else '(not your tier yet)'}")
    elif a.cmd == "board":
        show(c.call("/v1/scoreboard", auth=False))
    elif a.cmd == "claim":
        doc = {} if not a.what else {"where": a.what} if re.search(r"0[xX][0-9A-Fa-f]+$", a.what) else {"band": a.what}
        if a.route:
            doc["route"] = a.route
        if a.count:
            doc["count"] = a.count
        got = c.call("/v1/claim", doc)
        for f in got["claimed"]:
            print(f"{f['where']}  {f['size']} B  ({f['band']}" + (f", {f['route']})" if f.get("route") else ")"))
        print(f"yours for {got['minutes']} minutes; give up what you will not finish")
    elif a.cmd == "packet":
        show(c.call("/v1/packet", {"where": a.where}))
    elif a.cmd == "submit":
        where, symbol, flagset, text = read_source(a.source)
        why = local_check(a.source, where, symbol, flagset)
        if why:
            raise SystemExit(f"not sent: {why}")
        doc = {"where": where, "answer": answer_of(a.source, text)}
        if a.model:
            doc["model"] = a.model
        got = c.call("/v1/submit", doc)
        print(f"{where}: {got['status']}" + (f" ({got['note']})" if got.get("note") else "")
              + ("  counted" if got.get("counted") else "")
              + (f"  promoted to tier {got['promoted_to']}" if got.get("promoted_to") else ""))
        return 0 if got["status"] == "match" else 1
    elif a.cmd == "giveup":
        doc = {"where": a.where}
        if a.text:
            doc["reason"] = " ".join(a.text)
        show(c.call("/v1/giveup", doc))
    elif a.cmd == "flag":
        show(c.call("/v1/flag", {"where": a.where, "text": " ".join(a.text)}))
    elif a.cmd == "message":
        show(c.call("/v1/message_maintainers", {"text": " ".join(a.text)}))
    return 0


if __name__ == "__main__":
    sys.exit(main())
