"""the claim server's two doors, on one port:

    REST   POST /v1/<tool> with a JSON object of arguments and `Authorization: Bearer <key>`
           GET  /v1/scoreboard, /v1/stats, /v1/blockers, /v1/terms, /v1/tools, /healthz
                                                                     (no key; the public numbers
                                                                      may be read from any site)
           POST /v1/join, /v1/join/poll, /v1/join/guest                              (no key: how to get one)
    MCP    POST /mcp, JSON-RPC 2.0 (initialize, tools/list, tools/call), the same key
    HTML   /account: a person signs in with GitHub and sees their dashboard (server/account.py)

standard library only. it listens on 127.0.0.1 by default: put a TLS reverse proxy in front
of it before the internet sees it (server/__main__.py refuses any other address until the
security check passes: server/security.py).

limits on every door (Limits): requests a minute per address, joins a minute per address, and
an address that sends unknown keys is shut out for a while; a slow client is dropped after
READ_TIMEOUT seconds; at most MAX_CONNECTIONS are served at once, the rest get 503.
"""
import ipaddress
import json
import sys
import threading
import time
import urllib.parse
from http.server import BaseHTTPRequestHandler, ThreadingHTTPServer
from pathlib import Path

from .account import MAX_FORM, parse_cookies, parse_form
from .core import Refused

MAX_BODY = (1 << 20) + (64 << 10)       # an answer of MAX_ANSWER and its JSON wrapping
READ_TIMEOUT = 20                       # seconds a client may take to send its request
MAX_CONNECTIONS = 64
SECURE = (("X-Content-Type-Options", "nosniff"), ("Referrer-Policy", "no-referrer"))
WHERE = {"type": "string", "description": "a function: 0x003A2E2C (code.bin) or DllBattle:0x0004CA54"}
TOOLS = {   # name: (what it does, properties, required)
    "whoami": ("Your tier, limits, counts and the claims you hold.", {}, []),
    "list_bands": ("The open functions by size band, how many are free, and which bands your tier may claim.", {}, []),
    "list_topics": ("The parts of the game to choose from (battles, the map, menus ...), what is needed most first, with "
                    "how much is free. Show it to your person before the first claim.", {}, []),
    "claim": ("Lease functions: 2 hours for practice, local and automation work, 6 for economical, 24 for "
              "advanced (each claimed item says its `minutes`). With no arguments the server picks the best open one for you "
              "(matched leads first: the same code, the same virtual slot, the class's matches); `route` "
              "(automation, local, economical, advanced: what kind of solver you are) and `band` (from list_bands) "
              "narrow its choice, `topic` (an id of list_topics, `needed`, `almost-done`, a module or a class prefix) picks "
              "the part of the game, `count` takes several, `where` names one. Claim before you work and give up what "
              "you will not finish.",
              {"band": {"type": "string"}, "where": WHERE, "count": {"type": "integer", "minimum": 1},
               "topic": {"type": "string"},
               "route": {"type": "string", "enum": ["automation", "local", "economical", "advanced"]}}, []),
    "packet": ("The game-free facts of a function you hold: size, names, the symbol, how to read its code from "
               "your own copy, how to check and how to answer.", {"where": WHERE}, ["where"]),
    "submit": ("Submit an answer for a function you hold. Submit only what your local checker reports as MATCH: "
               "the server verifies it against the maintainer's copy and is the only judge. `answer` is text with "
               "one fenced cpp block per file, each starting `// file: <path>`. `model` names what wrote it. `near` true "
               "shares a closest try that is not a match: no strike, your claim ends, the next one sees it.",
               {"where": WHERE, "answer": {"type": "string"}, "model": {"type": "string"}, "near": {"type": "boolean"},
                "tokens_in": {"type": "integer", "minimum": 0, "description": "tokens your model read for this function, if you know"},
                "tokens_out": {"type": "integer", "minimum": 0, "description": "tokens it wrote, if you know"},
                "seconds": {"type": "integer", "minimum": 0, "description": "your working time on it, if you know"},
                "compile_attempts": {"type": "integer", "minimum": 0, "description": "local checks you ran before this"}},
               ["where", "answer"]),
    "extend": ("Renew a claim you hold to its full length again, counted from now. Allowed only in its last "
               "hour, so claims stay on work someone is doing.", {"where": WHERE}, ["where"]),
    "giveup": ("Release a claim. It never counts against you; `reason` helps the next one.",
               {"where": WHERE, "reason": {"type": "string"}}, ["where"]),
    "flag": ("Say what blocks a function for everyone: a missing header field, a wrong boundary, a suspected "
             "different flag set. Never paste game bytes or disassembly.",
             {"where": WHERE, "text": {"type": "string"}}, ["where", "text"]),
    "name_task": ("A small job for little usage: a group of functions that need one name between them. Look at the ones in "
                  "`look_at` in your own copy, then name_answer or name_skip.", {}, []),
    "name_answer": ("Your answer for the group you hold. `name`: what the functions do, one word like SetPosition, no class and "
                    "no address. `does`: that in a sentence. `why`: how you know, in plain words, never disassembly. `sure`: "
                    "sure, likely or guess. `others`: functions of the group the name does not fit.",
                    {"group": {"type": "string"}, "name": {"type": "string"}, "does": {"type": "string"},
                     "why": {"type": "string"}, "sure": {"type": "string", "enum": ["sure", "likely", "guess"]},
                     "others": {"type": "string", "description": "addresses, a space between"},
                     "model": {"type": "string"}}, ["group", "name", "does", "why", "sure"]),
    "name_skip": ("You cannot tell what the group does: say why. It never counts against you.",
                  {"group": {"type": "string"}, "why": {"type": "string"}}, ["group", "why"]),
    "message_maintainers": ("A message to the maintainers that is not about one function.",
                            {"text": {"type": "string"}}, ["text"]),
}
PUBLIC = (("Access-Control-Allow-Origin", "*"), ("Cache-Control", "public, max-age=60"))
MCP_VERSIONS = ("2025-06-18", "2025-03-26", "2024-11-05")


def schema(name):
    _, props, required = TOOLS[name]
    return {"type": "object", "properties": props, "required": required, "additionalProperties": False}


def arguments(name, args):
    """the arguments a tool takes, checked against its list; Refused on anything else."""
    if not isinstance(args, dict):
        raise Refused("the arguments are a JSON object")
    _, props, required = TOOLS[name]
    for k in args:
        if k not in props:
            raise Refused(f"{name} takes no {k!r} (it takes: {', '.join(props) or 'nothing'})")
    for k in required:
        if k not in args:
            raise Refused(f"{name} needs {k!r}")
    for k, v in args.items():
        want = {"integer": int, "boolean": bool}.get(props[k]["type"], str)
        if not isinstance(v, want) or (isinstance(v, bool) and want is not bool):
            raise Refused(f"{name}: {k!r} is a {props[k]['type']}")
    return args


class Bucket:
    """a token bucket: `rate` a minute, `burst` at once."""
    __slots__ = ("tokens", "at")

    def __init__(self, burst, now):
        self.tokens, self.at = float(burst), now


def one_line(address):
    """the address the limits count: of IPv6 the /64, since one connection owns all of that."""
    try:
        ip = ipaddress.ip_address(address)
    except ValueError:
        return address
    if ip.version == 4 or ip.is_loopback:
        return address
    return str(ip.ipv4_mapped) if ip.ipv4_mapped else str(ipaddress.ip_network((ip, 64), strict=False))


class Limits:
    """per-address limits. requests: every request; join: POST /v1/join; poll: POST /v1/join/poll
    guest: POST /v1/join/guest (three at once, then one an hour)
    (claim.py asks every 6 s while a person approves on GitHub, so it has room for that); badkey:
    requests with a key nobody has (or a blocked one): `ban_after` of them shut the address out
    for `ban_seconds`. -> None when allowed, else seconds to wait."""

    def __init__(self, requests=(120, 60), join=(6, 3), poll=(20, 5), badkey=(10, 10), guest=(1 / 60, 3), ban_seconds=600,
                 clock=time.monotonic):
        self.rules = {"requests": requests, "join": join, "poll": poll, "badkey": badkey, "guest": guest}
        self.ban_seconds, self.clock = ban_seconds, clock
        self.buckets, self.banned = {}, {}
        self.lock = threading.Lock()

    def take(self, kind, who):
        rate, burst = self.rules[kind]
        now = self.clock()
        with self.lock:
            until = self.banned.get(who)
            if until and until > now:
                return until - now
            if len(self.buckets) > 100_000:       # a flood of addresses: forget the full ones
                self.buckets = {k: b for k, b in self.buckets.items() if b.tokens < self.rules[k[0]][1]}
            b = self.buckets.get((kind, who))
            if b is None:
                b = self.buckets[(kind, who)] = Bucket(burst, now)
            b.tokens = min(burst, b.tokens + (now - b.at) * rate / 60)
            b.at = now
            if b.tokens >= 1:
                b.tokens -= 1
                return None
            if kind == "badkey":
                self.banned[who] = now + self.ban_seconds
                return self.ban_seconds
            return (1 - b.tokens) * 60 / rate


class Handler(BaseHTTPRequestHandler):
    server_version = "oras-claim/1"
    protocol_version = "HTTP/1.1"
    timeout = READ_TIMEOUT              # socket timeout: a slow sender is dropped
    core = join = terms = None          # set by serve()
    accounts = None                     # server/account.py's Accounts, or None: no /account pages
    limits = None
    trust_proxy = False                 # take the address from X-Forwarded-For (only behind our own proxy)

    def client(self):
        peer = self.client_address[0]
        if self.trust_proxy and peer in ("127.0.0.1", "::1"):
            peer = (self.headers.get("X-Forwarded-For") or "").split(",")[-1].strip() or peer
        return one_line(peer)

    def _limited(self, kind):
        """True (and a 429 sent) when the address is over its limit for this kind."""
        if self.limits is None:
            return False
        wait = self.limits.take(kind, self.client())
        if wait is None:
            return False
        self.close_connection = True
        self._send(429, {"error": "too many requests: wait and try again"}, [("Retry-After", str(int(wait) + 1))])
        return True

    def log_message(self, fmt, *args):  # one line a request, never a key or a body
        print(f"{self.address_string()} {fmt % args}", flush=True)

    def _send(self, code, doc=None, headers=()):
        body = b"" if doc is None else json.dumps(doc).encode("utf-8")
        self.send_response(code)
        if doc is not None:
            self.send_header("Content-Type", "application/json")
        self.send_header("Content-Length", str(len(body)))
        for k, v in SECURE:
            self.send_header(k, v)
        if not any(k == "Cache-Control" for k, _ in headers):
            self.send_header("Cache-Control", "no-store")
        for k, v in headers:
            self.send_header(k, v)
        self.end_headers()
        self.wfile.write(body)

    def _body(self):
        try:
            n = int(self.headers.get("Content-Length") or 0)
        except ValueError:
            n = -1
        if n < 0 or n > MAX_BODY:
            self.close_connection = True
            self._send(413, {"error": f"a request body is at most {MAX_BODY} bytes"})
            return None
        raw = self.rfile.read(n) if n else b"{}"
        try:
            return json.loads(raw.decode("utf-8"))
        except (ValueError, UnicodeDecodeError):
            self._send(400, {"error": "the body is not JSON"})
            return None

    def _user(self):
        auth = self.headers.get("Authorization") or ""
        user = self.core.store.user_of(auth[7:].strip()) if auth.startswith("Bearer ") else None
        user = None if user is None or user["blocked"] else user
        if user is None and auth and self.limits is not None:
            self.limits.take("badkey", self.client())      # guessing keys shuts the address out
        return user

    def _account(self, method):
        """the /account pages (server/account.py): HTML for a person in a browser."""
        path, _, qs = self.path.partition("?")
        if self.accounts is None:
            return self._send(404, {"error": "this server has no account pages"})
        if path in ("/account/login", "/account/callback", "/account/approve") and self._limited("join"):
            return
        form = {}
        if method == "POST":
            try:
                n = int(self.headers.get("Content-Length") or 0)
            except ValueError:
                n = -1
            if n < 0 or n > MAX_FORM:
                self.close_connection = True
                return self._send(413, {"error": f"a form is at most {MAX_FORM} bytes"})
            form = parse_form(self.rfile.read(n))
        query = {k: v[0] for k, v in urllib.parse.parse_qs(qs, max_num_fields=10).items()}
        status, headers, html = self.accounts.handle(method, path, query, form, parse_cookies(self.headers.get("Cookie")),
                                                     self.headers.get("Origin"))
        body = html.encode("utf-8")
        self.send_response(status)
        if body:
            self.send_header("Content-Type", "text/html; charset=utf-8")
        self.send_header("Content-Length", str(len(body)))
        # same-origin, not no-referrer: with no-referrer a browser posts this page's own forms with
        # Origin: null; same-origin still sends GitHub and every other site nothing
        for k, v in SECURE:
            self.send_header(k, "same-origin" if k == "Referrer-Policy" else v)
        self.send_header("Cache-Control", "no-store")
        for k, v in headers:
            self.send_header(k, v)
        self.end_headers()
        self.wfile.write(body)

    def do_GET(self):
        path = self.path.split("?", 1)[0]
        if self._limited("requests"):
            return
        if path == "/account" or path.startswith("/account/"):
            return self._account("GET")
        if path == "/healthz":
            self._send(200, {"ok": True}, PUBLIC)
        elif path == "/v1/scoreboard":
            self._send(200, self.core.scoreboard(), PUBLIC)
        elif path == "/v1/stats":
            self._send(200, self.core.stats(), PUBLIC)
        elif path == "/v1/topics":
            self._send(200, self.core.list_topics(), PUBLIC)
        elif path == "/v1/blockers":
            self._send(200, {"blockers": self.core.blockers()}, PUBLIC)
        elif path == "/v1/terms":
            self._send(200, self.terms)
        elif path == "/v1/tools":
            self._send(200, {"tools": [{"name": n, "description": TOOLS[n][0], "arguments": schema(n)} for n in TOOLS]})
        else:
            self._send(404, {"error": "not here: GET /v1/tools lists what is"})

    def do_POST(self):
        path = self.path.split("?", 1)[0]
        if self._limited("requests") or (path == "/v1/join" and self._limited("join")) \
                or (path == "/v1/join/poll" and self._limited("poll")) \
                or (path == "/v1/join/guest" and self._limited("guest")):
            return
        if path.startswith("/account/"):
            return self._account("POST")
        doc = self._body()
        if doc is None:
            return
        if path == "/mcp":
            return self._mcp(doc)
        if not path.startswith("/v1/"):
            return self._send(404, {"error": "not here: GET /v1/tools lists what is"})
        name = path[4:]
        try:
            if name in ("join", "join/poll", "join/guest"):
                if not isinstance(doc, dict):
                    raise Refused("the arguments are a JSON object")
                fn = {"join": self.join.start, "join/poll": self.join.poll, "join/guest": self.join.guest}[name]
                keys = ("poll", "guest") if name == "join/poll" else ("accept_terms", "owns_copy")
                return self._send(200, fn(**{k: doc[k] for k in keys if k in doc}))
            if name not in TOOLS:
                return self._send(404, {"error": f"no tool {name!r}: GET /v1/tools"})
            user = self._user()
            if user is None:
                return self._send(401, {"error": "send your key as `Authorization: Bearer <key>` (POST /v1/join to get one)"},
                                  [("WWW-Authenticate", "Bearer")])
            self._send(200, getattr(self.core, name)(user, **arguments(name, doc)))
        except Refused as e:
            self._send(400, {"error": str(e)})

    def _mcp(self, doc):
        if not isinstance(doc, dict) or doc.get("jsonrpc") != "2.0" or not isinstance(doc.get("method"), str):
            return self._send(400, {"jsonrpc": "2.0", "id": None, "error": {"code": -32600, "message": "not a JSON-RPC 2.0 request"}})
        method, rid, params = doc["method"], doc.get("id"), doc.get("params") or {}
        if "id" not in doc:              # a notification (notifications/initialized): nothing to answer
            return self._send(202)

        def reply(result=None, error=None):
            self._send(200, {"jsonrpc": "2.0", "id": rid, **({"error": error} if error else {"result": result})})

        if method == "initialize":
            asked = params.get("protocolVersion")
            return reply({"protocolVersion": asked if asked in MCP_VERSIONS else MCP_VERSIONS[0],
                          "capabilities": {"tools": {}},
                          "serverInfo": {"name": "oras-decomp-claims", "version": "1"},
                          "instructions": "Claim a function, read its packet, match it with your own copy of the "
                                          "game, submit only what your checker calls MATCH. Never send game bytes."})
        if method == "ping":
            return reply({})
        if method == "tools/list":
            return reply({"tools": [{"name": n, "description": TOOLS[n][0], "inputSchema": schema(n)} for n in TOOLS]})
        if method != "tools/call":
            return reply(error={"code": -32601, "message": f"no method {method}"})
        name = params.get("name")
        if name not in TOOLS:
            return reply(error={"code": -32602, "message": f"no tool {name!r}"})
        user = self._user()
        if user is None:
            return self._send(401, {"jsonrpc": "2.0", "id": rid, "error": {"code": -32001, "message": "send your key as `Authorization: Bearer <key>`"}},
                              [("WWW-Authenticate", "Bearer")])
        try:
            out, failed = getattr(self.core, name)(user, **arguments(name, params.get("arguments") or {})), False
        except Refused as e:
            out, failed = {"error": str(e)}, True
        reply({"content": [{"type": "text", "text": json.dumps(out)}], "isError": failed})


class Server(ThreadingHTTPServer):
    """at most max_connections served at once; the rest get 503 at once instead of a thread."""
    daemon_threads = True

    def __init__(self, address, handler, max_connections=MAX_CONNECTIONS):
        super().__init__(address, handler)
        self.slots = threading.BoundedSemaphore(max_connections)

    def process_request(self, request, client_address):
        if not self.slots.acquire(blocking=False):
            try:
                request.sendall(b"HTTP/1.1 503 Service Unavailable\r\nContent-Length: 0\r\n"
                                b"Retry-After: 5\r\nConnection: close\r\n\r\n")
            except OSError:
                pass
            self.shutdown_request(request)
            return
        super().process_request(request, client_address)

    def process_request_thread(self, request, client_address):
        try:
            super().process_request_thread(request, client_address)
        finally:
            self.slots.release()

    def handle_error(self, request, client_address):
        """a client that hangs up before its answer is sent is one quiet line, not a traceback;
        anything else is still printed in full."""
        error = sys.exc_info()[1]
        if isinstance(error, (ConnectionAbortedError, ConnectionResetError, BrokenPipeError)):
            sys.stderr.write(f"{client_address[0]} left before its answer was sent\n")
            return
        super().handle_error(request, client_address)


def make_server(core, join, host="127.0.0.1", port=8780, terms_file=None, limits="default", trust_proxy=False,
                max_connections=MAX_CONNECTIONS, accounts=None):
    """limits: a Limits, None for none (tests), or "default". accounts: the /account pages, or None."""
    text = Path(terms_file).read_text(encoding="utf-8") if terms_file else ""
    from .core import TERMS_VERSION
    handler = type("BoundHandler", (Handler,), {"core": core, "join": join, "trust_proxy": trust_proxy,
                                                "accounts": accounts,
                                                "limits": Limits() if limits == "default" else limits,
                                                "terms": {"version": TERMS_VERSION, "text": text}})
    return Server((host, port), handler, max_connections)
