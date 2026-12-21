"""the verify host's judge: an answer goes through scripts/runner.py's import, which treats
it as untrusted text (paths, includes and sizes are checked, nothing is run but the compiler,
nothing reaches src/ or a ledger). needs the maintainer's own copy of the game and the
compiler on this machine; the answer and its accept.patch stay under build/.
"""
import secrets
import sys
from concurrent.futures import ThreadPoolExecutor
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]


def norm(where):
    module, _, addr = where.rpartition(":")
    addr = "0x%08X" % int(addr, 16)
    return addr if module in ("", "code.bin") else f"{module}:{addr}"


class RunnerVerifier:
    """sandbox: a server/sandbox.py Sandbox every compile runs in (the default of `serve`), or
    None, which compiles as the maintainer: loopback only (server/__main__.py)."""

    def __init__(self, sandbox=None):
        for folder in ("tools", "scripts"):
            if str(ROOT / folder) not in sys.path:
                sys.path.insert(0, str(ROOT / folder))
        import config
        import match
        import runner
        self.runner = runner
        self.sandbox = sandbox
        if sandbox is not None:
            from .sandbox import install
            install(sandbox, match, config)
        self.imports = config.BUILD / "runner" / "imports"
        self.inbox = config.BUILD / "server" / "inbox"
        self.inbox.mkdir(parents=True, exist_ok=True)
        # one thread does every check: the tools keep their check cache in a SQLite connection
        # that belongs to the thread that opened it, and it has one writer
        self.worker = ThreadPoolExecutor(max_workers=1, thread_name_prefix="verify")

    def __call__(self, sid, where, answer):
        return self.worker.submit(self._verify, sid, where, answer).result()

    def _verify(self, sid, where, answer):
        path = self.inbox / f"{sid:07d}.md"
        path.write_text(answer.replace("\r\n", "\n"), encoding="utf-8", newline="\n")
        name = f"srv-{sid:07d}-{secrets.token_hex(3)}"      # never an earlier import's folder
        try:
            doc, written, refused = self.runner.import_answer(path, name)
        except SystemExit as e:     # how the import says an answer is not one
            # the message names this machine's path of the answer: the contributor gets none of it
            return {"status": "refused", "note": str(e).replace(str(path), "the answer")[:500]}
        others = sorted({norm(r["where"]) for r in doc["results"]} - {where})
        if others or len({r["source"] for r in doc["results"]}) > 1:
            return {"status": "refused", "note": f"one function, one source: an answer holds only `//! {where}`"
                                                   + (f", not {', '.join(others[:3])}" if others else "")}
        rows = [r for r in doc["results"] if norm(r["where"]) == where]
        why = "; ".join(f"{label}: {reason}" for label, reason in refused) or None
        if not rows:
            return {"status": "refused", "note": f"no `//! {where}` function in the answer" + (f" ({why})" if why else "")}
        if len(rows) > 1:
            return {"status": "refused", "note": f"`//! {where}` is there {len(rows)} times: once only"}
        r = rows[0]
        note = r.get("note") or why
        if r["status"] == "error" and not note:
            note = "it did not compile, or it has no function of the symbol its //! line names"
        if r["status"] == "differ":
            note = f"{r['diffs']} words differ from the game's" + (f"; {why}" if why else "")
        return {"status": r["status"], "diffs": r["diffs"], "size": r["size"], "tricks": r["tricks"],
                "note": note, "folder": (self.imports / name).relative_to(ROOT).as_posix()}

