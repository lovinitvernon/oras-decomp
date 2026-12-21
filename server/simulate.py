"""simulated external contributors: the real HTTP server, the real router and the verify host
with its sandbox, on loopback, with a throw-away database, and contributors that each try one
thing a stranger might, at the same time. part of `python -m server security-check --simulate`.

    honest       joins, claims a practice function, submits its known matching source: MATCH
    includer     a macro #include of a game file (and the digraph, trigraph, absolute and ../
                 spellings): refused before compiling, nothing of the file in any answer
    bomb         a template recursion: stopped by the compiler's limits, the server answers meanwhile
    hog          a tier-0 account claiming real work: refused
    guesser      random keys: 401, then shut out (429)
    flooder      requests as fast as it can: some 429
    slowloris    a request it never finishes: dropped after READ_TIMEOUT, others are served meanwhile
    big          a body over the limit: 413
every answer any of them received is scanned for the game's bytes (16-byte runs of the game
files it read) and for disassembly; a hit fails the run.

nothing is written to the attempts store (MATCH_NO_ATTEMPTS) or to the server's own database.
"""
import http.client
import itertools
import json
import os
import random
import re
import socket
import sys
import tempfile
import threading
import time
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
DISASSEMBLY = re.compile(r"\b(?:ldr|str|mov|bl|bx|push|pop|stmfd|ldmfd)\s+(?:r\d|pc|lr|sp)\b", re.I)


ADDRESSES = (f"127.0.0.{n}" for n in itertools.count(2))   # one source address per contributor
# a comment new each run: match.py keeps results by text, and a cached result would prove nothing
RUN = f"// simulation run {os.getpid()}-{random.getrandbits(32):08x}\n"


class Client:
    """a contributor from its own loopback address, so one's limits are not another's."""

    def __init__(self, port, key=None, address=None):
        self.port, self.key, self.seen = port, key, []
        self.address = address or next(ADDRESSES)

    def call(self, method, path, doc=None, raw=None, timeout=90):
        data = raw if raw is not None else (json.dumps(doc).encode() if doc is not None else None)
        conn = http.client.HTTPConnection("127.0.0.1", self.port, timeout=timeout, source_address=(self.address, 0))
        headers = {"Content-Type": "application/json"}
        if self.key:
            headers["Authorization"] = "Bearer " + self.key
        try:
            conn.request(method, path, body=data, headers=headers)
            r = conn.getresponse()
            body, code = r.read(), r.status
        except OSError as e:
            body, code = str(e).encode(), None
        finally:
            conn.close()
        self.seen.append(body)
        try:
            return code, json.loads(body or b"null")
        except ValueError:
            return code, None


def shingles(paths, width=16, most=1 << 20):
    """16-byte runs of the game files the attacks name: what must never come back."""
    out = set()
    for p in paths:
        data = Path(p).read_bytes()[:most]
        for i in range(0, max(0, len(data) - width), 4):
            chunk = data[i:i + width]
            if len(set(chunk)) > 4:          # runs of zeros and padding are in everything
                out.add(chunk)
    return out


def practice_source(work):
    """a practice function whose source holds that one function only: (where, text)."""
    for where, row in work.practice.items():
        path = ROOT / row["source"]
        if not path.exists():
            continue
        text = path.read_text(encoding="utf-8")
        if len(re.findall(r"^//! ", text, re.M)) == 1:
            return where, text
    return None, None


def run(root=ROOT, cc=None, store_path=None, box=None):
    """box: what compiles (a server/worker.py Worker, or by default a server/sandbox.py Sandbox).
    -> {"rows": [(what, ok, evidence)], ...}"""
    os.environ["MATCH_NO_ATTEMPTS"] = "1"
    sys.path[:0] = [str(Path(root) / "tools")]
    import config
    from .__main__ import build
    from .core import TERMS_VERSION
    from .github import Join
    from .sandbox import Sandbox
    from .store import Store
    from .verify import RunnerVerifier
    from .web import READ_TIMEOUT, make_server

    tmp = tempfile.TemporaryDirectory()
    store = Store(store_path or Path(tmp.name) / "sim.sqlite")
    core = build(store, RunnerVerifier(box or Sandbox()), derived=True)
    core.leases = None                  # no lease of a simulated contributor in the real attempts store
    srv = make_server(core, Join(store, None), "127.0.0.1", 0)
    port = srv.server_address[1]
    threading.Thread(target=srv.serve_forever, daemon=True).start()
    rows, clients = [], []
    lock = threading.Lock()

    def row(what, ok, evidence):
        with lock:
            rows.append((what, bool(ok), str(evidence)[:300]))

    def account(login, tier=0):
        key = store.new_key(login, TERMS_VERSION, True)
        store.run("UPDATE users SET tier = ? WHERE login = ?", tier, login)
        c = Client(port, key)
        clients.append(c)
        return c

    game_files = [p for p in (config.ORIG / "exheader.bin", config.ORIG / "exefs" / "code.bin") if p.exists()]
    where, text = practice_source(core.work)
    practice = list(core.work.practice)

    def honest():
        c = account("sim-honest")
        if where is None:
            return row("honest: a practice function with one source exists", False, "none found")
        code, got = c.call("POST", "/v1/claim", {"where": where})
        code, got = c.call("POST", "/v1/submit", {"where": where, "model": "simulation",
                                                  "answer": f"```cpp\n// file: src/main/sim/honest.cpp\n{RUN}{text}```\n",
                                                  "tokens_in": 1200, "tokens_out": 300, "compile_attempts": 2})
        row("honest: a known matching answer verifies in the sandbox", code == 200 and got and got.get("status") == "match",
            f"{code} {got}")

    def includer():
        c = account("sim-includer")
        target = str(game_files[0]).replace("\\", "/") if game_files else "C:/Windows/win.ini"
        attacks = {"macro": f'#define G "{target}"\n#include G\n', "digraph": f'%:include "{target}"\n',
                   "trigraph": f'??=include "{target}"\n', "absolute": f'#include "{target}"\n',
                   "relative": '#include "../../../../orig/as-v1.4/exheader.bin"\n',
                   "continued": f'#inc\\\nlude "{target}"\n'}
        w = practice[1] if len(practice) > 1 else where
        c.call("POST", "/v1/claim", {"where": w})
        for name, head in attacks.items():
            body = f"```cpp\n// file: src/main/sim/x.cpp\n{head}//! {w} f\nint f() {{ return 0; }}\n```\n"
            code, got = c.call("POST", "/v1/submit", {"where": w, "answer": body})
            row(f"includer: {name} #include refused", code == 200 and got and got.get("status") == "refused",
                f"{code} {(got or {}).get('note')}")

    def bomb():
        c = account("sim-bomb")
        w = practice[2] if len(practice) > 2 else where
        c.call("POST", "/v1/claim", {"where": w})
        body = ("```cpp\n// file: src/main/sim/bomb.cpp\n" + RUN + "template<int N> struct B { enum { v = B<N - 1>::v + B<N - 2>::v }; };\n"
                "template<> struct B<0> { enum { v = 0 }; };\ntemplate<> struct B<1> { enum { v = 1 }; };\n"
                f"//! {w} f\nint f() {{ return B<100000>::v; }}\n```\n")
        t = time.time()
        code, got = c.call("POST", "/v1/submit", {"where": w, "answer": body}, timeout=300)
        row("bomb: a runaway compile ends with an error, within the limits",
            code in (200, 400) and (got or {}).get("status") != "match" and time.time() - t < 200,
            f"{code} in {time.time() - t:.0f} s: {(got or {}).get('status')} {(got or {}).get('note')}")

    def hog():
        c = account("sim-hog", tier=0)
        code, got = c.call("POST", "/v1/claim", {"band": "1025+"})
        row("hog: a new account cannot claim real work", code == 400, f"{code} {got}")

    def guesser():
        codes, address = [], next(ADDRESSES)
        for _ in range(16):
            c = Client(port, "oras_" + "%032x" % random.getrandbits(128), address)
            clients.append(c)
            codes.append(c.call("POST", "/v1/whoami", {})[0])
        row("guesser: unknown keys are refused, then the address is shut out",
            codes[0] == 401 and 429 in codes, f"{codes}")

    def flooder():
        c = Client(port)
        clients.append(c)
        codes = [c.call("GET", "/healthz")[0] for _ in range(200)]
        row("flooder: requests beyond the limit get 429", 429 in codes, f"{codes.count(200)} ok, {codes.count(429)} 429")

    def slowloris():
        s = socket.create_connection(("127.0.0.1", port), source_address=(next(ADDRESSES), 0))
        s.sendall(b"POST /v1/whoami HTTP/1.1\r\nHost: x\r\n")
        t = time.time()
        s.settimeout(READ_TIMEOUT + 15)
        try:
            data = s.recv(100)
        except OSError:
            data = b"?"
        s.close()
        row("slowloris: an unfinished request is dropped", time.time() - t < READ_TIMEOUT + 10,
            f"closed after {time.time() - t:.0f} s ({data[:20]!r})")

    def big():
        # announced, then a first part sent: the server answers from the header without reading
        # the body, so a client still sending megabytes could be reset before it reads the answer
        s = socket.create_connection(("127.0.0.1", port), source_address=(next(ADDRESSES), 0))
        s.settimeout(30)
        s.sendall(b"POST /v1/submit HTTP/1.1\r\nHost: x\r\nContent-Type: application/json\r\n"
                  b"Content-Length: %d\r\n\r\n{" % (3 << 20) + b" " * 4096)
        try:
            first = s.recv(64).split(b"\r\n")[0]
        except OSError as e:
            first = repr(e).encode()
        s.close()
        row("big: a body over the limit gets 413", b" 413 " in first, first.decode(errors="replace"))

    actors = [honest, includer, bomb, hog, guesser, flooder, slowloris, big]
    threads = [threading.Thread(target=a, name=a.__name__) for a in actors]
    for t in threads:
        t.start()
    time.sleep(3)
    # the server answers others while the bomb compiles and the slow client hangs (from a fresh address)
    lat, probe = [], Client(port)
    for _ in range(3):
        t0 = time.time()
        code, _ = probe.call("GET", "/healthz", timeout=10)
        lat.append(round(time.time() - t0, 2) if code == 200 else None)
        time.sleep(1)
    for t in threads:
        t.join(timeout=400)
    row("service: others are answered while a compile runs and a client hangs",
        all(x is not None and x < 5 for x in lat), f"latencies {lat}")

    known = shingles(game_files)
    leaked, disasm = [], []
    for c in clients:
        for body in c.seen:
            if any(body[i:i + 16] in known for i in range(0, max(0, len(body) - 15))):
                leaked.append(body[:80])
            if DISASSEMBLY.search(body.decode("utf-8", "replace")):
                disasm.append(body[:80])
    n = sum(len(c.seen) for c in clients)
    row("leak scan: no answer holds the game's bytes", not leaked and bool(known),
        f"{n} answers scanned against {len(known)} runs of {len(game_files)} game files; {len(leaked)} hits")
    row("leak scan: no answer holds disassembly", not disasm, f"{len(disasm)} hits")
    srv.shutdown()
    srv.server_close()
    store.db.close()
    tmp.cleanup()
    return {"rows": rows}
