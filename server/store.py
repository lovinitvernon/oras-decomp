"""what the claim server keeps, in one SQLite file: contributors and their keys, claims,
submissions, flags and messages. nothing of the game: a submission's text is a contributor's
own source, kept on disk by the verifier, and only its path and result are here.
"""
import hashlib
import secrets
import sqlite3
import threading
import time
from contextlib import contextmanager

SCHEMA = """
CREATE TABLE IF NOT EXISTS users (
    login TEXT PRIMARY KEY,          -- the GitHub login, or guest~... for one without
    key_hash TEXT UNIQUE,            -- sha256 of the agent key; the key itself is never kept
    tier INTEGER NOT NULL DEFAULT 0,
    matches INTEGER NOT NULL DEFAULT 0,      -- verified matches that count
    practice INTEGER NOT NULL DEFAULT 0,     -- verified practice matches
    bytes INTEGER NOT NULL DEFAULT 0,        -- bytes of the matches that count
    strikes INTEGER NOT NULL DEFAULT 0,      -- submissions that did not verify
    terms TEXT NOT NULL,             -- the version of the contributor terms accepted
    owns_copy INTEGER NOT NULL,      -- confirmed they use their own copy of the game
    joined REAL NOT NULL,
    blocked INTEGER NOT NULL DEFAULT 0
);
CREATE TABLE IF NOT EXISTS claims (
    place TEXT PRIMARY KEY,          -- a <where>
    login TEXT NOT NULL,
    since REAL NOT NULL,
    until REAL NOT NULL
);
CREATE TABLE IF NOT EXISTS done (
    place TEXT PRIMARY KEY,          -- verified here, waiting for (or past) integration
    login TEXT NOT NULL,
    submission INTEGER NOT NULL,
    time REAL NOT NULL
);
CREATE TABLE IF NOT EXISTS integrated (
    place TEXT PRIMARY KEY,          -- in src/ and the ledgers (server/integrate.py)
    time REAL NOT NULL,
    target TEXT NOT NULL
);
CREATE TABLE IF NOT EXISTS held (
    place TEXT PRIMARY KEY,          -- verified, but the job leaves it to a person
    why TEXT NOT NULL,
    time REAL NOT NULL
);
CREATE TABLE IF NOT EXISTS submissions (
    id INTEGER PRIMARY KEY AUTOINCREMENT,
    place TEXT NOT NULL,
    login TEXT NOT NULL,
    time REAL NOT NULL,
    status TEXT NOT NULL,            -- queued, match, differ, hack, match?, error, refused
    diffs INTEGER,
    size INTEGER,
    model TEXT,                      -- what the contributor says wrote it
    folder TEXT,                     -- where the verifier kept the source and its patch
    note TEXT,
    practice INTEGER NOT NULL DEFAULT 0
);
CREATE INDEX IF NOT EXISTS submissions_login ON submissions (login, time);
CREATE TABLE IF NOT EXISTS flags (
    id INTEGER PRIMARY KEY AUTOINCREMENT,
    place TEXT,
    login TEXT NOT NULL,
    time REAL NOT NULL,
    kind TEXT NOT NULL,              -- flag (about a function) or message (to the maintainers)
    text TEXT NOT NULL,
    closed INTEGER NOT NULL DEFAULT 0
);
CREATE TABLE IF NOT EXISTS joins (
    poll TEXT PRIMARY KEY,           -- sha256 of the token the agent polls with
    device_code TEXT NOT NULL,
    terms TEXT NOT NULL,
    expires REAL NOT NULL,
    interval REAL NOT NULL,
    last_poll REAL NOT NULL DEFAULT 0
);
"""


BLOCKER_SCHEMA = """
CREATE TABLE IF NOT EXISTS blockers (    -- shared blockers as first seen, and when they were resolved
    kind TEXT NOT NULL,
    entity TEXT NOT NULL,
    category TEXT NOT NULL,          -- declaration, structure, configuration, instruction
    first_seen REAL NOT NULL,
    last_seen REAL NOT NULL,
    resolved REAL,                   -- when; NULL while open
    how TEXT,                        -- evidence: compiled past it, or a maintainer's note
    PRIMARY KEY (kind, entity)
);
CREATE TABLE IF NOT EXISTS blocker_members (
    kind TEXT NOT NULL,
    entity TEXT NOT NULL,
    place TEXT NOT NULL,
    last_hit REAL,                   -- the newest attempt at it that hit this blocker (NULL: no time known)
    PRIMARY KEY (kind, entity, place)
);
CREATE TABLE IF NOT EXISTS requeue (     -- a function given back to the matching lanes
    place TEXT PRIMARY KEY,
    time REAL NOT NULL,              -- failures before this no longer count against it
    why TEXT NOT NULL
);
"""


ACCOUNT_SCHEMA = """
CREATE TABLE IF NOT EXISTS sessions (    -- a person signed in on /account
    token TEXT PRIMARY KEY,          -- sha256 of the session cookie; the cookie itself is never kept
    login TEXT NOT NULL,
    csrf TEXT NOT NULL,              -- sent back by every form of that session
    expires REAL NOT NULL
);
CREATE TABLE IF NOT EXISTS oauth_states (    -- a sign-in on its way through GitHub
    state TEXT PRIMARY KEY,          -- sha256 of the state GitHub sends back
    expires REAL NOT NULL,
    code TEXT                        -- an agent's code to fill in once signed in, if any
);
"""


def digest(text):
    return hashlib.sha256(text.encode("utf-8")).hexdigest()

GUEST = "guest~"          # how the name of an account without GitHub begins


class Store:
    def __init__(self, path):
        self.db = sqlite3.connect(str(path), check_same_thread=False, isolation_level=None)
        self.db.row_factory = sqlite3.Row
        self.db.executescript(SCHEMA)
        # added after the first release: a submission's route and size band (server/route.py),
        # so the success rate of each route can move work between routes
        have = {r[1] for r in self.db.execute("PRAGMA table_info(submissions)")}
        for column in ("route", "band", "near"):         # near: a closest try, sent to be shared, not as a match
            if column not in have:
                self.db.execute(f"ALTER TABLE submissions ADD COLUMN {column} TEXT")
        # efficiency (docs/findings/platform-roadmap.md R3). measured here: claim_since (when the
        # claim the submission answers began), verify_seconds (the verify host's time on it).
        # reported by the contributor, labelled so everywhere: tokens_in, tokens_out,
        # work_seconds, compile_attempts. model_source says whether `model` was reported (a
        # contributor) or measured (the server's own automation lane).
        for column, kind in (("claim_since", "REAL"), ("verify_seconds", "REAL"), ("tokens_in", "INTEGER"),
                             ("tokens_out", "INTEGER"), ("work_seconds", "REAL"), ("compile_attempts", "INTEGER"),
                             ("model_source", "TEXT")):
            if column not in have:
                self.db.execute(f"ALTER TABLE submissions ADD COLUMN {column} {kind}")
        self.db.executescript(BLOCKER_SCHEMA)
        # the /account pages (server/account.py): a contributor may be listed anonymously; an agent's
        # join may wait for a code of this server's own (user_code), approved by a signed-in login
        if "anonymous" not in {r[1] for r in self.db.execute("PRAGMA table_info(users)")}:
            self.db.execute("ALTER TABLE users ADD COLUMN anonymous INTEGER NOT NULL DEFAULT 0")
        have = {r[1] for r in self.db.execute("PRAGMA table_info(joins)")}
        for column in ("user_code", "approved"):
            if column not in have:
                self.db.execute(f"ALTER TABLE joins ADD COLUMN {column} TEXT")
        self.db.executescript(ACCOUNT_SCHEMA)
        self.lock = threading.RLock()       # one writer: every method takes it

    @contextmanager
    def batch(self):
        """many changes saved to the disk once, all or none; without it each run() is its own save."""
        with self.lock:
            if self.db.in_transaction:          # inside another batch: that one saves
                yield
                return
            self.db.execute("BEGIN IMMEDIATE")
            try:
                yield
            except BaseException:
                self.db.execute("ROLLBACK")
                raise
            self.db.execute("COMMIT")

    def one(self, sql, *args):
        with self.lock:
            return self.db.execute(sql, args).fetchone()

    def all(self, sql, *args):
        with self.lock:
            return self.db.execute(sql, args).fetchall()

    def run(self, sql, *args):
        with self.lock:
            return self.db.execute(sql, args)

    # contributors

    def new_key(self, login, terms, owns_copy, now=None):
        """a fresh agent key for a login (made on first use); the old key stops working."""
        key = "oras_" + secrets.token_urlsafe(32)
        with self.lock:
            self.db.execute(
                "INSERT INTO users (login, key_hash, terms, owns_copy, joined) VALUES (?, ?, ?, ?, ?) "
                "ON CONFLICT(login) DO UPDATE SET key_hash = excluded.key_hash, terms = excluded.terms, "
                "owns_copy = excluded.owns_copy",
                (login, digest(key), terms, int(bool(owns_copy)), now or time.time()))
        return key

    def new_guest(self, terms, now):
        """an account without GitHub: a made-up name (no GitHub login has a ~), never shown."""
        login = GUEST + secrets.token_hex(5)
        key = self.new_key(login, terms, True, now)
        self.run("UPDATE users SET anonymous = 1 WHERE login = ?", login)
        return login, key

    def adopt(self, guest_key, login):
        """a guest signed in after all: everything they did moves to their login. -> matches moved."""
        old = self.user_of(guest_key)
        if old is None or old["blocked"] or not old["login"].startswith(GUEST) or old["login"] == login:
            return 0
        with self.batch():
            if self.one("SELECT 1 FROM sqlite_master WHERE name = 'name_answers'"):        # server/naming.py
                self.run("UPDATE OR IGNORE name_answers SET login = ? WHERE login = ?", login, old["login"])
                self.run("DELETE FROM name_answers WHERE login = ?", old["login"])      # the same person twice counts once
                self.run("DELETE FROM name_leases WHERE login = ?", old["login"])       # they may have answered it already
            for table in ("claims", "done", "submissions", "flags"):
                self.run(f"UPDATE {table} SET login = ? WHERE login = ?", login, old["login"])
            self.run("UPDATE users SET matches = matches + ?, practice = practice + ?, bytes = bytes + ?, tier = MAX(tier, ?) "
                     "WHERE login = ?", old["matches"], old["practice"], old["bytes"], old["tier"], login)
            self.run("DELETE FROM users WHERE login = ?", old["login"])
        return old["matches"]

    def user_of(self, key):
        return self.one("SELECT * FROM users WHERE key_hash = ?", digest(key or ""))

    def user(self, login):
        return self.one("SELECT * FROM users WHERE login = ?", login)

    # claims

    def expire(self, now):
        self.run("DELETE FROM claims WHERE until <= ?", now)

    def claims_of(self, login, now):
        self.expire(now)
        return self.all("SELECT * FROM claims WHERE login = ? ORDER BY since", login)

    def taken(self, now):
        """every <where> nobody else may claim: claimed now, or verified already."""
        self.expire(now)
        with self.lock:
            return {r[0] for r in self.db.execute("SELECT place FROM claims UNION SELECT place FROM done")}

    def claim(self, place, login, now, seconds):
        """True when the claim was made; False when someone holds it or it is done."""
        with self.lock:
            self.expire(now)
            if self.one("SELECT 1 FROM done WHERE place = ?", place):
                return False
            try:
                self.db.execute("INSERT INTO claims VALUES (?, ?, ?, ?)", (place, login, now, now + seconds))
            except sqlite3.IntegrityError:
                return False
            return True

    def until(self, place, login, now):
        """when a claim of login's ends (it holds it: core checks first)"""
        self.expire(now)
        return self.one("SELECT until FROM claims WHERE place = ? AND login = ?", place, login)[0]

    def renew(self, place, login, until):
        return self.run("UPDATE claims SET until = ? WHERE place = ? AND login = ?", until, place, login).rowcount > 0

    def release(self, place, login):
        return self.run("DELETE FROM claims WHERE place = ? AND login = ?", place, login).rowcount > 0

    def holder(self, place, now):
        self.expire(now)
        r = self.one("SELECT login FROM claims WHERE place = ?", place)
        return r[0] if r else None
