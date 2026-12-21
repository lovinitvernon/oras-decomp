"""the /account pages without GitHub: a stand-in for its web flow, the real Accounts and Join,
and once the real HTTP server.   python -m unittest server.test_account   (from the project's root)
"""
import re
import threading
import urllib.error
import urllib.parse
import urllib.request

from server.account import SESSION, STATE, Accounts
from server.github import Join
from server.test_server import Base, FakeGitHub
from server.web import make_server

PUBLIC = "https://claims.example"


class FakeWebGitHub(FakeGitHub):
    client_secret = "secret"

    def __init__(self, login="octo"):
        super().__init__()
        self.who, self.codes = login, []

    def authorize_url(self, state, redirect_uri):
        return "https://github.com/login/oauth/authorize?" + urllib.parse.urlencode(
            {"state": state, "redirect_uri": redirect_uri})

    def web_token(self, code, redirect_uri):
        self.codes.append((code, redirect_uri))
        return {"access_token": "t"} if code == "good" else {"error": "bad_verification_code"}

    def login(self, token):
        return self.who


class AccountTests(Base):
    def setUp(self):
        super().setUp()
        self.github = FakeWebGitHub()
        self.accounts = Accounts(self.core, None, self.github, PUBLIC, clock=self.clock)
        self.join = Join(self.store, self.github, self.clock, account_url=PUBLIC + "/account")
        self.accounts.join = self.join
        self.cookies = {}

    def go(self, method, path, query=None, form=None, origin=None):
        status, headers, html = self.accounts.handle(method, path, query or {}, form or {}, dict(self.cookies), origin)
        for k, v in headers:
            if k == "Set-Cookie":
                name, _, rest = v.partition("=")
                value = rest.split(";")[0]
                if "Max-Age=0" in v:
                    self.cookies.pop(name, None)
                else:
                    self.cookies[name] = value
        return status, dict((k, v) for k, v in headers if k != "Set-Cookie"), html

    def sign_in(self, code=None):
        status, headers, _ = self.go("GET", "/account/login", {"code": code} if code else {})
        self.assertEqual(status, 302)
        state = urllib.parse.parse_qs(urllib.parse.urlparse(headers["Location"]).query)["state"][0]
        return self.go("GET", "/account/callback", {"code": "good", "state": state})

    def csrf(self, html):
        return re.search(r'name="csrf" value="([^"]+)"', html).group(1)

    def test_one_click_sign_in_shows_the_dashboard(self):
        status, _, html = self.go("GET", "/account")
        self.assertIn("Sign in with GitHub", html)
        self.assertNotIn(SESSION, self.cookies)
        status, headers, _ = self.sign_in()
        self.assertEqual((status, headers["Location"]), (303, "/account"))
        self.assertIn(SESSION, self.cookies)
        self.assertNotIn(STATE, self.cookies)                         # used once
        self.assertEqual(self.github.codes, [("good", PUBLIC + "/account/callback")])
        _, _, html = self.go("GET", "/account")
        self.assertIn("Welcome, octo", html)
        self.assertIn("You have not joined yet", html)
        self.assertIn("agents.md and set yourself up", html)
        # the session is kept only as a hash
        self.assertIsNone(self.store.one("SELECT 1 FROM sessions WHERE token = ?", self.cookies[SESSION]))

    def test_a_callback_needs_its_own_state_cookie(self):
        _, headers, _ = self.go("GET", "/account/login")
        state = urllib.parse.parse_qs(urllib.parse.urlparse(headers["Location"]).query)["state"][0]
        self.cookies[STATE] = "someone-else"
        status, _, html = self.go("GET", "/account/callback", {"code": "good", "state": state})
        self.assertEqual(status, 400)
        self.assertIn("did not start here", html)
        self.assertNotIn(SESSION, self.cookies)
        status, _, _ = self.go("GET", "/account/callback", {"code": "good", "state": state})
        self.assertEqual(status, 400)                                 # a state works once
        self.cookies.clear()
        _, headers, _ = self.go("GET", "/account/login")
        state = urllib.parse.parse_qs(urllib.parse.urlparse(headers["Location"]).query)["state"][0]
        status, _, html = self.go("GET", "/account/callback", {"code": "bad", "state": state})
        self.assertIn("did not confirm who you are", html)

    def test_an_agent_joins_with_a_code_its_person_approves_here(self):
        started = self.join.start(True, True)
        self.assertRegex(started["user_code"], r"^[A-Z2-9]{4}-[A-Z2-9]{4}$")
        self.assertEqual(started["verification_uri"], f"{PUBLIC}/account?code={started['user_code']}")
        self.assertEqual(self.join.poll(started["poll"])["status"], "pending")
        # the link signs the person in with the code filled in
        _, _, html = self.go("GET", "/account", {"code": started["user_code"]})
        self.assertIn(f"approve <b>{started['user_code']}</b>", html)
        _, headers, _ = self.sign_in(started["user_code"])
        self.assertEqual(headers["Location"], f"/account?code={started['user_code']}")
        _, _, html = self.go("GET", "/account", {"code": started["user_code"]})
        self.assertIn(f'value="{started["user_code"]}"', html)
        csrf = self.csrf(html)
        # both ticks are needed
        status, _, html = self.go("POST", "/account/approve", form={"csrf": csrf, "code": started["user_code"]})
        self.assertEqual(status, 400)
        self.assertIn("tick both", html)
        typed = started["user_code"].lower().replace("-", " ")        # as a person may type it
        status, _, html = self.go("POST", "/account/approve",
                                  form={"csrf": csrf, "code": typed, "terms": "yes", "own": "yes"})
        self.assertEqual(status, 200)
        self.assertIn("your agent collects its key", html)
        self.clock.now += 6
        got = self.join.poll(started["poll"])
        self.assertEqual((got["status"], got["login"]), ("joined", "octo"))
        self.assertEqual(self.store.user_of(got["key"])["login"], "octo")
        _, _, html = self.go("GET", "/account")
        self.assertIn("Your work", html)
        self.assertIn("of 2 at once", html)                           # tier 0's claims

    def test_forms_need_the_sessions_token_and_this_origin(self):
        self.user("octo")
        started = self.join.start(True, True)
        self.sign_in()
        _, _, html = self.go("GET", "/account")
        form = {"csrf": "forged", "code": started["user_code"], "terms": "yes", "own": "yes"}
        status, headers, _ = self.go("POST", "/account/approve", form=form)
        self.assertEqual((status, headers["Location"]), (303, "/account"))
        form["csrf"] = self.csrf(html)
        status, _, _ = self.go("POST", "/account/approve", form=form, origin="https://evil.example")
        self.assertEqual(status, 403)
        self.assertIsNone(self.store.one("SELECT approved FROM joins")[0])
        self.assertEqual(self.go("POST", "/account/approve", form=form, origin="null")[0], 200)
        self.assertEqual(self.go("POST", "/account/approve", form=form, origin=PUBLIC)[0], 200)

    def test_a_new_key_replaces_the_old_one(self):
        old = self.user("octo")
        self.sign_in()
        csrf = self.csrf(self.go("GET", "/account")[2])
        _, _, html = self.go("POST", "/account/key", form={"csrf": csrf, "terms": "yes", "own": "yes"})
        key = re.search(r"<code>(oras_[^<]+)</code>", html).group(1)
        self.assertIsNone(self.store.user_of(old))
        self.assertEqual(self.store.user_of(key)["login"], "octo")
        self.assertIn("Shown once", html)

    def test_anonymous_hides_the_login_in_public_numbers(self):
        self.user("octo")
        self.store.run("UPDATE users SET matches = 3, bytes = 99 WHERE login = 'octo'")
        self.sign_in()
        csrf = self.csrf(self.go("GET", "/account")[2])
        self.assertEqual(self.core.scoreboard()["leaderboard"][0]["login"], "octo")
        self.go("POST", "/account/anonymous", form={"csrf": csrf, "anonymous": "1"})
        self.assertEqual(self.core.scoreboard()["leaderboard"][0]["login"], "Anonymous contributor")
        self.assertIn("listed as <b>Anonymous contributor</b>", self.go("GET", "/account")[2])
        self.go("POST", "/account/anonymous", form={"csrf": csrf, "anonymous": "0"})
        self.assertEqual(self.core.scoreboard()["leaderboard"][0]["login"], "octo")

    def test_sign_out_and_blocked_accounts(self):
        self.user("octo")
        self.store.run("UPDATE users SET blocked = 1 WHERE login = 'octo'")
        self.sign_in()
        html = self.go("GET", "/account")[2]
        self.assertIn("blocked here", html)
        self.assertNotIn("Make a new key", html)
        self.go("POST", "/account/logout", form={"csrf": self.csrf(html)})
        self.assertNotIn(SESSION, self.cookies)
        self.assertIn("Sign in with GitHub", self.go("GET", "/account")[2])

    def test_without_a_secret_or_https_address_sign_in_is_off_and_joining_stays_on_github(self):
        for github, public in ((FakeGitHub(), PUBLIC), (self.github, "http://claims.example"), (self.github, "")):
            accounts = Accounts(self.core, self.join, github, public, clock=self.clock)
            self.assertFalse(accounts.ready)
            status, _, html = accounts.handle("GET", "/account/login", {}, {}, {})
            self.assertEqual(status, 503)
            self.assertIn("not set up on this server yet", html)
        started = Join(self.store, FakeGitHub(), self.clock).start(True, True)
        self.assertEqual(started["verification_uri"], "https://github.com/login/device")

    def test_the_pages_over_http(self):
        srv = make_server(self.core, self.join, port=0, limits=None, accounts=self.accounts)
        threading.Thread(target=srv.serve_forever, daemon=True).start()
        base = f"http://127.0.0.1:{srv.server_address[1]}"
        try:
            with urllib.request.urlopen(base + "/account?code=x") as r:
                self.assertTrue(r.headers["Content-Type"].startswith("text/html"))
                self.assertIn("default-src 'none'", r.headers["Content-Security-Policy"])
                self.assertEqual(r.headers["Cache-Control"], "no-store")
                self.assertEqual(r.headers["Referrer-Policy"], "same-origin")   # else forms post Origin: null
                self.assertIn("Sign in with GitHub", r.read().decode())

            class NoRedirect(urllib.request.HTTPRedirectHandler):
                def redirect_request(self, *args):
                    return None
            opener = urllib.request.build_opener(NoRedirect)
            with self.assertRaises(urllib.error.HTTPError) as e:
                opener.open(base + "/account/login")
            self.assertEqual(e.exception.code, 302)
            self.assertIn("HttpOnly; SameSite=Lax; Secure", e.exception.headers["Set-Cookie"])
            e.exception.close()
            with self.assertRaises(urllib.error.HTTPError) as e:
                opener.open(urllib.request.Request(base + "/account/logout", data=b"csrf=x", method="POST"))
            self.assertEqual(e.exception.code, 303)
            e.exception.close()
            with self.assertRaises(urllib.error.HTTPError) as e:
                opener.open(urllib.request.Request(base + "/account/key", data=b"x" * 5000, method="POST"))
            self.assertEqual(e.exception.code, 413)
            e.exception.close()
        finally:
            srv.shutdown()
            srv.server_close()
