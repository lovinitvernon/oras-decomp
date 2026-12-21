"""joining: GitHub's device flow tells the server who an agent's person is, with one click
and no password here. the person opens verification_uri, types user_code and approves; the
agent polls and gets its key once. the GitHub token is used for one request (the login) and
never kept. the OAuth app asks for no scope: a public login is all that is read.

set ORAS_GITHUB_CLIENT_ID to the client id of a GitHub OAuth app with the device flow enabled.

with ORAS_GITHUB_CLIENT_SECRET and ORAS_PUBLIC_URL (this server's public https address) set too,
a person can also sign in on the server's /account page with one click (the web flow, the
app's callback URL being <ORAS_PUBLIC_URL>/account/callback; server/account.py). agents then
join with a short code of this server's own, which the person approves on that page, instead of
GitHub's device code.
"""
import json
import secrets
import time
import urllib.parse
import urllib.request

from .core import TERMS_VERSION, Refused
from .store import digest

CODE_SECONDS = 900          # an agent's code waits this long for its person
CODE_LETTERS = "ABCDEFGHJKLMNPQRSTUVWXYZ23456789"     # no 0/O, 1/I: read aloud and typed by a person


def site_code():
    """ABCD-EFGH: 40 bits, typed by a signed-in person within CODE_SECONDS."""
    letters = "".join(secrets.choice(CODE_LETTERS) for _ in range(8))
    return f"{letters[:4]}-{letters[4:]}"


def tidy_code(text):
    """what a person typed, as the server wrote it: ' abcd efgh ' -> 'ABCD-EFGH'."""
    letters = "".join(c for c in (text or "").upper() if c in CODE_LETTERS)
    return f"{letters[:4]}-{letters[4:]}" if len(letters) == 8 else None


class GitHub:
    def __init__(self, client_id, client_secret=None):
        self.client_id, self.client_secret = client_id, client_secret

    def authorize_url(self, state, redirect_uri):
        """where the browser goes to sign in: no scope, so only the public login is shared."""
        return "https://github.com/login/oauth/authorize?" + urllib.parse.urlencode(
            {"client_id": self.client_id, "redirect_uri": redirect_uri, "state": state, "allow_signup": "true"})

    def web_token(self, code, redirect_uri):
        """the web flow's code -> a token, used once for the login and never kept."""
        return self._post("https://github.com/login/oauth/access_token",
                          {"client_id": self.client_id, "client_secret": self.client_secret,
                           "code": code, "redirect_uri": redirect_uri})

    def _post(self, url, fields):
        req = urllib.request.Request(url, urllib.parse.urlencode(fields).encode(),
                                     {"Accept": "application/json", "User-Agent": "oras-decomp-claim-server"})
        with urllib.request.urlopen(req, timeout=15) as r:
            return json.loads(r.read().decode("utf-8"))

    def device_code(self):
        return self._post("https://github.com/login/device/code", {"client_id": self.client_id})

    def token(self, device_code):
        return self._post("https://github.com/login/oauth/access_token",
                          {"client_id": self.client_id, "device_code": device_code,
                           "grant_type": "urn:ietf:params:oauth:grant-type:device_code"})

    def login(self, token):
        req = urllib.request.Request("https://api.github.com/user",
                                     headers={"Authorization": f"Bearer {token}", "Accept": "application/vnd.github+json",
                                              "User-Agent": "oras-decomp-claim-server"})
        with urllib.request.urlopen(req, timeout=15) as r:
            return json.loads(r.read().decode("utf-8"))["login"]


class Join:
    """account_url: the /account page's public address when people sign in there (the web flow);
    agents then get a code of this server's own to show their person. None: GitHub's device flow."""

    def __init__(self, store, github, clock=time.time, account_url=None):
        self.store, self.github, self.clock, self.account_url = store, github, clock, account_url

    def start(self, accept_terms=False, owns_copy=False):
        if self.github is None:
            raise Refused("joining is not open on this server yet (no GitHub app configured)")
        if accept_terms is not True or owns_copy is not True:
            raise Refused("joining needs accept_terms: true (the contributor terms, GET /v1/terms) and "
                          "owns_copy: true (you use only your own copy of the game). ask your person first")
        if self.account_url:
            return self._start_here()
        d = self.github.device_code()
        poll = secrets.token_urlsafe(32)
        now = self.clock()
        self.store.run("DELETE FROM joins WHERE expires <= ?", now)
        self.store.run("INSERT INTO joins (poll, device_code, terms, expires, interval) VALUES (?, ?, ?, ?, ?)",
                       digest(poll), d["device_code"], TERMS_VERSION, now + int(d.get("expires_in", 900)),
                       int(d.get("interval", 5)))
        return {"user_code": d["user_code"], "verification_uri": d["verification_uri"], "poll": poll,
                "interval": int(d.get("interval", 5)),
                "tell_your_person": f"open {d['verification_uri']} and enter {d['user_code']}"}

    def _start_here(self):
        """a code of this server's own, approved by a signed-in person on the /account page."""
        now = self.clock()
        self.store.run("DELETE FROM joins WHERE expires <= ?", now)
        poll, code = secrets.token_urlsafe(32), site_code()
        self.store.run("INSERT INTO joins (poll, device_code, terms, expires, interval, user_code) "
                       "VALUES (?, '', ?, ?, 5, ?)", digest(poll), TERMS_VERSION, now + CODE_SECONDS, code)
        link = f"{self.account_url}?code={code}"
        return {"user_code": code, "verification_uri": link, "poll": poll, "interval": 5,
                "tell_your_person": f"open {link} (sign in with GitHub there) and approve the code {code}"}

    def approve(self, login, code, accept_terms=False, owns_copy=False):
        """a signed-in person approves an agent's code: the agent's next poll gets the key."""
        if accept_terms is not True or owns_copy is not True:
            raise Refused("tick both: you accept the contributor terms, and you use only your own copy of the game")
        code = tidy_code(code)
        row = code and self.store.one("SELECT * FROM joins WHERE user_code = ? AND expires > ?", code, self.clock())
        if not row:
            raise Refused("no agent is waiting with that code: it may have expired (15 minutes); ask your agent to join again")
        user = self.store.user(login)
        if user is not None and user["blocked"]:
            raise Refused("this account is blocked here")
        self.store.run("UPDATE joins SET approved = ? WHERE poll = ?", login, row["poll"])
        return code

    def poll(self, poll=None):
        now = self.clock()
        row = self.store.one("SELECT * FROM joins WHERE poll = ? AND expires > ?", digest(poll or ""), now)
        if row is None:
            raise Refused("no such join, or it expired: start again")
        if now - row["last_poll"] < row["interval"]:
            return {"status": "pending", "interval": row["interval"]}
        self.store.run("UPDATE joins SET last_poll = ? WHERE poll = ?", now, row["poll"])
        if row["user_code"]:            # this server's own code: approved on /account, or not yet
            if not row["approved"]:
                return {"status": "pending", "interval": row["interval"]}
            self.store.run("DELETE FROM joins WHERE poll = ?", row["poll"])
            login = row["approved"]
            existing = self.store.user(login)
            if existing is not None and existing["blocked"]:
                raise Refused("this account is blocked here")
            return {"status": "joined", "login": login, "key": self.store.new_key(login, row["terms"], True, now),
                    "keep": "this key is shown once: send it as `Authorization: Bearer <key>`"}
        t = self.github.token(row["device_code"])
        if "access_token" not in t:
            error = t.get("error", "unknown")
            if error == "slow_down":
                self.store.run("UPDATE joins SET interval = interval + 5 WHERE poll = ?", row["poll"])
            if error in ("authorization_pending", "slow_down"):
                return {"status": "pending", "interval": row["interval"]}
            self.store.run("DELETE FROM joins WHERE poll = ?", row["poll"])
            raise Refused(f"GitHub said {error}: start again")
        login = self.github.login(t["access_token"])
        self.store.run("DELETE FROM joins WHERE poll = ?", row["poll"])
        existing = self.store.user(login)
        if existing is not None and existing["blocked"]:
            raise Refused("this account is blocked here")
        return {"status": "joined", "login": login, "key": self.store.new_key(login, row["terms"], True, now),
                "keep": "this key is shown once: send it as `Authorization: Bearer <key>`"}
