"""one claim store for the verify host: the claim server's claims and the attempts store's
leases (tools/attempts.py `claim`, which scripts/research_queue.py, scripts/tasks.py sync and
the runner honour) see each other.

- a function leased locally to another agent (the maintainer's runner, a local session) is not
  handed out by the server;
- a server claim is written into the attempts store as a lease of agent `server:<login>`, so the
  local tools leave it alone, and is removed again when the claim ends.

it opens its own connection for every call (the server's threads and the verifier's thread
never share one), and never writes over another agent's lease that has not expired.
"""
import sqlite3
import time

AGENT = "server:"


def key(where):
    """tools/attempts.py's spelling: code.bin:00123456."""
    module, _, addr = where.strip().rpartition(":")
    return f"{module or 'code.bin'}:{int(addr, 16):08X}"


def where_of(func):
    """the server's spelling of an attempts-store key."""
    module, _, addr = func.rpartition(":")
    a = "0x%08X" % int(addr, 16)
    return a if module in ("", "code.bin") else f"{module}:{a}"


class LocalLeases:
    def __init__(self, path, version, clock=time.time):
        self.path, self.version, self.clock = str(path), version, clock

    def _db(self):
        d = sqlite3.connect(self.path, timeout=10)
        d.execute("CREATE TABLE IF NOT EXISTS claim (func TEXT NOT NULL, version TEXT NOT NULL, agent TEXT NOT NULL, "
                  "at REAL NOT NULL, until REAL NOT NULL, note TEXT, PRIMARY KEY (func, version))")
        return d

    def held(self):
        """{where: agent} of the live local leases that are not the server's own."""
        d = self._db()
        try:
            rows = d.execute("SELECT func, agent FROM claim WHERE version = ? AND until > ? AND agent NOT LIKE ?",
                             (self.version, self.clock(), AGENT + "%")).fetchall()
        finally:
            d.close()
        return {where_of(f): a for f, a in rows}

    def lease(self, where, login, until):
        """True when written; False when another agent's lease is live."""
        d, now = self._db(), self.clock()
        try:
            with d:
                row = d.execute("SELECT agent, until FROM claim WHERE func = ? AND version = ?",
                                (key(where), self.version)).fetchone()
                if row and row[0] != AGENT + login and row[1] > now:
                    return False
                d.execute("INSERT OR REPLACE INTO claim (func, version, agent, at, until, note) VALUES (?,?,?,?,?,?)",
                          (key(where), self.version, AGENT + login, now, until, "claim server"))
            return True
        finally:
            d.close()

    def drop(self, where, login):
        d = self._db()
        try:
            with d:
                d.execute("DELETE FROM claim WHERE func = ? AND version = ? AND agent = ?",
                          (key(where), self.version, AGENT + login))
        finally:
            d.close()


def near_misses(path, version):
    """{where: fewest words differing} of every function with an attempt that compiled and
    differs: the permuter's candidates (route `automation`)."""
    d = sqlite3.connect(f"file:{path}?mode=ro", uri=True)
    try:
        rows = d.execute("SELECT func, MIN(diffs) FROM attempt WHERE version = ? AND status = 'differ' "
                         "AND diffs IS NOT NULL GROUP BY func", (version,)).fetchall()
    finally:
        d.close()
    return {where_of(f): n for f, n in rows}


def error_notes(path, version):
    """(where, note) of every attempt that did not compile: the blockers' evidence."""
    d = sqlite3.connect(f"file:{path}?mode=ro", uri=True)
    try:
        rows = d.execute("SELECT func, note FROM attempt WHERE version = ? AND status = 'error' AND note IS NOT NULL",
                         (version,)).fetchall()
    finally:
        d.close()
    return [(where_of(f), n) for f, n in rows]


def tried(path, version, where):
    """numbers only: how often a function was tried here and how close it came."""
    d = sqlite3.connect(f"file:{path}?mode=ro", uri=True)
    try:
        r = d.execute("SELECT COUNT(*), MIN(CASE WHEN status = 'differ' THEN diffs END), COUNT(DISTINCT strategy), "
                      "SUM(status = 'error') FROM attempt WHERE version = ? AND func = ?",
                      (version, key(where))).fetchone()
    finally:
        d.close()
    if not r or not r[0]:
        return None
    return {"attempts": r[0], "closest_words_differing": r[1], "strategies": r[2], "did_not_compile": r[3] or 0}


def error_notes_timed(path, version):
    """(where, note, time) of every attempt that did not compile: the blockers' evidence, with
    when it was seen, so a later attempt that compiles past it can resolve the blocker."""
    d = sqlite3.connect(f"file:{path}?mode=ro", uri=True)
    try:
        rows = d.execute("SELECT func, note, at FROM attempt WHERE version = ? AND status = 'error' AND note IS NOT NULL",
                         (version,)).fetchall()
    finally:
        d.close()
    return [(where_of(f), n, at) for f, n, at in rows]


def latest(path, version):
    """{where: (time, status, note)} of each function's newest attempt."""
    d = sqlite3.connect(f"file:{path}?mode=ro", uri=True)
    try:
        rows = d.execute("SELECT func, MAX(at), status, note FROM attempt WHERE version = ? GROUP BY func",
                         (version,)).fetchall()
    finally:
        d.close()
    return {where_of(f): (at, status, note) for f, at, status, note in rows}


def efficiency(path, version, sizes, since=None):
    """the verify host's own lane (scripts: templates, generators, the permuter) by tool, from the
    attempts store, measured: checks, functions tried, functions matched and their bytes (sizes:
    {where: bytes} of every function, matched or not), checks per verified match. no tokens (a
    script has none) and no time per check (the store keeps when, not how long)."""
    d = sqlite3.connect(f"file:{path}?mode=ro", uri=True)
    try:
        q = ("SELECT COALESCE(tool, '?'), func, COUNT(*), SUM(status = 'match'), MIN(at), MAX(at) FROM attempt "
             "WHERE version = ?" + (" AND at >= ?" if since else "") + " GROUP BY 1, 2")
        rows = d.execute(q, (version, since) if since else (version,)).fetchall()
    finally:
        d.close()
    out = {}
    for tool, func, checks, matches, first, last in rows:
        t = out.setdefault(tool, {"tool": tool, "checks": 0, "functions": 0, "matched": 0, "verified_bytes": 0,
                                  "first": first, "last": last})
        t["checks"] += checks
        t["functions"] += 1
        if matches:
            t["matched"] += 1
            t["verified_bytes"] += sizes.get(where_of(func), 0)
        t["first"], t["last"] = min(t["first"], first), max(t["last"], last)
    return sorted(out.values(), key=lambda r: -r["verified_bytes"])
