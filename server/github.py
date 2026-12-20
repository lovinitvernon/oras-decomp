"""joining: GitHub's device flow tells the server who an agent's person is, with one click
and no password here. the person opens verification_uri, types user_code and approves; the
agent polls and gets its key once. the GitHub token is used for one request (the login) and
never kept. the OAuth app asks for no scope: a public login is all that is read.

set ORAS_GITHUB_CLIENT_ID to the client id of a GitHub OAuth app with the device flow enabled.
"""
import json
import secrets
import time
import urllib.parse
import urllib.request

from .core import TERMS_VERSION, Refused
from .store import digest


class GitHub:
    def __init__(self, client_id):
        self.client_id = client_id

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
    def __init__(self, store, github, clock=time.time):
        self.store, self.github, self.clock = store, github, clock

    def start(self, accept_terms=False, owns_copy=False):
        if self.github is None:
            raise Refused("joining is not open on this server yet (no GitHub app configured)")
        if accept_terms is not True or owns_copy is not True:
            raise Refused("joining needs accept_terms: true (the contributor terms, GET /v1/terms) and "
                          "owns_copy: true (you use only your own copy of the game). ask your person first")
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

    def poll(self, poll=None):
        now = self.clock()
        row = self.store.one("SELECT * FROM joins WHERE poll = ? AND expires > ?", digest(poll or ""), now)
        if row is None:
            raise Refused("no such join, or it expired: start again")
        if now - row["last_poll"] < row["interval"]:
            return {"status": "pending", "interval": row["interval"]}
        self.store.run("UPDATE joins SET last_poll = ? WHERE poll = ?", now, row["poll"])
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
