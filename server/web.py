"""the claim server's two doors, on one port:

    REST   POST /v1/<tool> with a JSON object of arguments and `Authorization: Bearer <key>`
           GET  /v1/scoreboard, /v1/stats, /v1/blockers, /v1/terms, /v1/tools, /healthz
                                                                     (no key; the public numbers
                                                                      may be read from any site)
           POST /v1/join, /v1/join/poll                              (no key: how to get one)
    MCP    POST /mcp, JSON-RPC 2.0 (initialize, tools/list, tools/call), the same key

standard library only. it listens on 127.0.0.1 by default: put a TLS reverse proxy in front
of it before the internet sees it.
"""
import json
from http.server import BaseHTTPRequestHandler, ThreadingHTTPServer
from pathlib import Path

from .core import Refused

MAX_BODY = (1 << 20) + (64 << 10)       # an answer of MAX_ANSWER and its JSON wrapping
WHERE = {"type": "string", "description": "a function: 0x003A2E2C (code.bin) or DllBattle:0x0004CA54"}
TOOLS = {   # name: (what it does, properties, required)
    "whoami": ("Your tier, limits, counts and the claims you hold.", {}, []),
    "list_bands": ("The open functions by size band, how many are free, and which bands your tier may claim.", {}, []),
    "claim": ("Lease functions for two hours. With no arguments the server picks the best open one for you "
              "(matched leads first: the same code, the same virtual slot, the class's matches); `route` "
              "(automation, local, economical, advanced: what kind of solver you are) and `band` (from list_bands) "
              "narrow its choice, `count` takes several, `where` names one. Claim before you work and give up what "
              "you will not finish.",
              {"band": {"type": "string"}, "where": WHERE, "count": {"type": "integer", "minimum": 1},
               "route": {"type": "string", "enum": ["automation", "local", "economical", "advanced"]}}, []),
    "packet": ("The game-free facts of a function you hold: size, names, the symbol, how to read its code from "
               "your own copy, how to check and how to answer.", {"where": WHERE}, ["where"]),
    "submit": ("Submit an answer for a function you hold. Submit only what your local checker reports as MATCH: "
               "the server verifies it against the maintainer's copy and is the only judge. `answer` is text with "
               "one fenced cpp block per file, each starting `// file: <path>`. `model` names what wrote it.",
               {"where": WHERE, "answer": {"type": "string"}, "model": {"type": "string"}}, ["where", "answer"]),
    "giveup": ("Release a claim. It never counts against you; `reason` helps the next one.",
               {"where": WHERE, "reason": {"type": "string"}}, ["where"]),
    "flag": ("Say what blocks a function for everyone: a missing header field, a wrong boundary, a suspected "
             "different flag set. Never paste game bytes or disassembly.",
             {"where": WHERE, "text": {"type": "string"}}, ["where", "text"]),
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
        want = int if props[k]["type"] == "integer" else str
        if not isinstance(v, want) or isinstance(v, bool):
            raise Refused(f"{name}: {k!r} is a {props[k]['type']}")
    return args


class Handler(BaseHTTPRequestHandler):
    server_version = "oras-claim/1"
    protocol_version = "HTTP/1.1"
    core = join = terms = None          # set by serve()

    def log_message(self, fmt, *args):  # one line a request, never a key or a body
        print(f"{self.address_string()} {fmt % args}", flush=True)

    def _send(self, code, doc=None, headers=()):
        body = b"" if doc is None else json.dumps(doc).encode("utf-8")
        self.send_response(code)
        if doc is not None:
            self.send_header("Content-Type", "application/json")
        self.send_header("Content-Length", str(len(body)))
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
        return None if user is None or user["blocked"] else user

    def do_GET(self):
        path = self.path.split("?", 1)[0]
        if path == "/healthz":
            self._send(200, {"ok": True}, PUBLIC)
        elif path == "/v1/scoreboard":
            self._send(200, self.core.scoreboard(), PUBLIC)
        elif path == "/v1/stats":
            self._send(200, self.core.stats(), PUBLIC)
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
        doc = self._body()
        if doc is None:
            return
        if path == "/mcp":
            return self._mcp(doc)
        if not path.startswith("/v1/"):
            return self._send(404, {"error": "not here: GET /v1/tools lists what is"})
        name = path[4:]
        try:
            if name in ("join", "join/poll"):
                if not isinstance(doc, dict):
                    raise Refused("the arguments are a JSON object")
                fn = self.join.start if name == "join" else self.join.poll
                keys = ("accept_terms", "owns_copy") if name == "join" else ("poll",)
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


def make_server(core, join, host="127.0.0.1", port=8780, terms_file=None):
    text = Path(terms_file).read_text(encoding="utf-8") if terms_file else ""
    from .core import TERMS_VERSION
    handler = type("BoundHandler", (Handler,), {"core": core, "join": join,
                                                "terms": {"version": TERMS_VERSION, "text": text}})
    return ThreadingHTTPServer((host, port), handler)
