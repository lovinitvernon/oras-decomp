"""whether this claim server may listen anywhere but loopback: the security requirements of
public deployment, each checked on this machine and recorded with a hash of the code that was
checked (build/server/security.json). `serve` on any other address refuses unless the latest
report passed, is less than MAX_AGE old and was made for the code that is running.

    python -m server security-check [--simulate]

what it checks (each a row: requirement, ok, evidence):
- the compiler sandbox (server/sandbox.py check()): no read of the game, the attempts, the
  server's state or the maintainer's profile; no write outside the job; no other process; no
  connection to this host or the internet; the wall-clock limit stops a run
- the source guard (server/guard.py) refuses the include tricks it is for
- compiles run in the isolated worker (server/worker.py, Windows Sandbox): its check() in a
  fresh guest finds no host drive or share, no way to the host's canary file (directly or by
  a link made in its one writable folder), read-only mappings refusing writes, no network,
  and a hung job cut off and replaced (docs/findings/compiler-worker.md)
- the contributor terms are final (TERMS_VERSION is not a draft) and GitHub joining is set up
- simulated external contributors (server/simulate.py) ran against this code and every hostile
  one was refused, rate-limited or kept from the game, while the honest one got through
public deployment itself stays the maintainer's decision: passing allows `serve --public`, it
does not start anything.
"""
import hashlib
import json
import os
import threading
import time
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
REPORT = ROOT / "build" / "server" / "security.json"
MAX_AGE = 7 * 86400
LOOPBACK = ("127.0.0.1", "::1", "localhost")


def code_hash():
    """the server's own code and the import it verifies through."""
    h = hashlib.sha256()
    for path in sorted((ROOT / "server").glob("*.py")) + [ROOT / "scripts" / "runner.py"]:
        if path.name.startswith("test_"):
            continue
        h.update(path.name.encode())
        h.update(path.read_bytes().replace(b"\r\n", b"\n"))
    return h.hexdigest()[:16]


WORKER_FILES = ("worker.py", "worker_guest.py", "sandbox.py")
REVIEW = ROOT / "build" / "server" / "worker-review.txt"


def worker_hash():
    """the isolated worker's files: an independent review names this hash."""
    h = hashlib.sha256()
    for name in WORKER_FILES:
        h.update(name.encode())
        h.update((ROOT / "server" / name).read_bytes().replace(b"\r\n", b"\n"))
    return h.hexdigest()[:16]


def worker_reviewed():
    """-> (ok, evidence): build/server/worker-review.txt, written by someone other than the
    worker's author after running its tests (docs/findings/compiler-worker.md), names the
    worker's current hash on its first line."""
    want = worker_hash()
    try:
        first = REVIEW.read_text(encoding="utf-8").splitlines()[0].strip()
    except (OSError, IndexError):
        return False, f"no independent test of worker code {want} ({REVIEW.relative_to(ROOT)})"
    if first != want:
        return False, f"the review names {first!r}, the worker's code is now {want}: test it again"
    return True, f"independently tested: worker code {want}"


GUARD_CASES = [   # (answer, must be refused)
    ('#define F "C:/x/orig/as-v1.4/exefs/code.bin"\n#include F\n', True),
    ('%:include "/etc/passwd"\n', True),
    ('??=include "../orig/x"\n', True),
    ('#include_next <x.h>\n', True),
    ('#in\\\nclude "../../orig/x"\n', True),
    ('_Pragma("once")\n', True),
    ('#pragma import(x)\n', True),
    ('#include "/abs/path.h"\n', True),
    ('#include "../orig/as-v1.4/exheader.bin"\n', True),
    ('#include "app/pss/Proc.h"\n#pragma once\nint f() { return 0; }\n', False),
    ('/*\n*/ #include "../../x.h"\n', True),
    ('/**/ #include "../../x.h"\n', True),
    ('typedef int zz;\r#include "../../x.h"\n', True),
    ('#/*\n*/include "../../x.h"\n', True),
    ('%\\\n:pragma weak zz\n', True),
    ('_Pra\\\ngma("once")\n', True),
    ('int f() { return 1; }\n// ' + 'a' * 100000 + '\n', True),
    ('/*\n// */ #import "../../x.h"\n', True),
    ('// as in include/version.h, #else and the import table\n#include "app/A.h" // for A\r\nint f() { return 0; }\n', True),
    ('// as in include/version.h\n#include "app/A.h" // for A\r\n#include <version.h>\nint f() { return 0; }\n', False),
]


def run(root=ROOT, cc=None, simulate=False):
    from . import guard, sandbox
    from .core import TERMS_VERSION
    rows = []
    try:
        sb = sandbox.Sandbox(base=Path(root) / "build" / "sandbox")
        ok, srows = sandbox.check(sb, root=root, cc=cc)
        rows += [("sandbox: " + what, (got or "").startswith(want), got) for what, want, got in srows]
    except Exception as e:      # no sandbox: nothing else matters
        rows.append(("sandbox: it can be set up", False, f"{type(e).__name__}: {e}"))
    for text, refuse in GUARD_CASES:
        why = guard.source_problems(text)
        rows.append((f"guard: {'refuses' if refuse else 'accepts'} {text.splitlines()[0][:50]!r}",
                     bool(why) == refuse, why or "accepted"))
    worker = None
    try:
        from . import worker as isolation
        worker = isolation.Worker()
        _, wrows = isolation.check(worker)
        rows += [("isolation: " + what, ok_, ev) for what, ok_, ev in wrows]
    except Exception as e:      # no worker: the restricted token alone reads what every user may read
        rows.append(("isolation: compiles run in a worker that sees no host drive", False,
                     f"{type(e).__name__}: {e}"))
    rows.append(("isolation: the worker was tested by someone other than its author", *worker_reviewed()))
    rows.append(("terms: final, not a draft", not TERMS_VERSION.startswith("draft"), TERMS_VERSION))
    rows.append(("joining: GitHub OAuth app configured", bool(os.environ.get("ORAS_GITHUB_CLIENT_ID")),
                 "ORAS_GITHUB_CLIENT_ID " + ("set" if os.environ.get("ORAS_GITHUB_CLIENT_ID") else "not set")))
    sim = None
    if simulate:
        from . import simulate as simulation
        sim = simulation.run(root=root, cc=cc, box=worker)
        rows += [("simulation: " + what, ok_, got) for what, ok_, got in sim["rows"]]
    else:
        rows.append(("simulation: simulated external contributors ran", False, "not run (--simulate)"))
    if worker is not None:
        worker.close()
    report = {"time": time.time(), "code": code_hash(), "worker_code": worker_hash(),
              "ok": all(ok_ for _, ok_, _ in rows),
              "rows": [{"requirement": w, "ok": o, "evidence": e} for w, o, e in rows]}
    REPORT.parent.mkdir(parents=True, exist_ok=True)
    REPORT.write_text(json.dumps(report, indent=1) + "\n", encoding="utf-8")
    return report


def public_allowed(now=None):
    """(allowed, reasons): whether `serve` may listen beyond loopback."""
    if not REPORT.exists():
        return False, ["no security report: run `python -m server security-check --simulate`"]
    report = json.loads(REPORT.read_text(encoding="utf-8"))
    why = []
    if not report.get("ok"):
        failed = [r["requirement"] for r in report.get("rows", []) if not r["ok"]]
        why.append(f"the last security check failed: {', '.join(failed[:8])}" + (" ..." if len(failed) > 8 else ""))
    if report.get("code") != code_hash():
        why.append("the server's code changed since the last security check")
    if (now or time.time()) - report.get("time", 0) > MAX_AGE:
        why.append("the last security check is more than 7 days old")
    return not why, why


WATCH_SECONDS = 600         # how often a running exposed server checks the gate again


def exposed(host, trust_proxy):
    """whether a server can be reached from beyond this machine: any address but loopback, or
    loopback behind a proxy (--trust-proxy: a TLS proxy or a tunnel such as Tailscale Funnel
    forwards the internet to it). either way it is public and needs the gate."""
    return host not in LOOPBACK or bool(trust_proxy)


def gate(host, trust_proxy, public, worker, verify, now=None):
    """None when `serve` may start with these options; else the message it exits with."""
    if not exposed(host, trust_proxy):
        return None
    allowed, why = public_allowed(now)
    why = list(why)
    if not public:
        why.append("--public was not given")
    if not worker:
        why.append("it needs the isolated worker (--worker)")
    if not verify:
        why.append("it needs the verify host (not --no-verify)")
    if not why:
        return None
    what = "a server behind a proxy is public: it" if host in LOOPBACK else "public deployment"
    return f"refused: {what} needs a passing, current security check. " + "; ".join(why)


class Watchdog:
    """while an exposed server runs, the gate is checked again every `interval` seconds: a
    report that expires, fails, or no longer names the code on disk stops the server (fail
    closed; start it again after `security-check --simulate` passes)."""

    def __init__(self, stop, interval=WATCH_SECONDS, check=public_allowed, log=print):
        self.stop, self.interval, self.check, self.log = stop, interval, check, log
        self.event = threading.Event()

    def tick(self):
        allowed, why = self.check()
        if allowed:
            return True
        self.log("stopping: the public gate no longer holds: " + "; ".join(why))
        self.stop()
        return False

    def run(self):
        while not self.event.wait(self.interval):
            if not self.tick():
                return

    def start(self):
        threading.Thread(target=self.run, name="public-gate", daemon=True).start()
        return self

    def close(self):
        self.event.set()
