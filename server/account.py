"""the /account pages: a person signs in with GitHub in one click (the OAuth web flow) and sees
their dashboard: tier and limits, their work, the code box that approves an agent, their key,
and whether the leaderboard shows their login.

    GET  /account                 signed out: the sign-in page; signed in: the dashboard
    GET  /account/login           -> GitHub (no scope: only the public login is read)
    GET  /account/callback        <- GitHub: the login, a session, back to /account
    POST /account/approve         an agent's code (github.py Join._start_here)
    POST /account/key             a new key, shown once; the old one stops working
    POST /account/anonymous       list me anonymously, or by my login
    POST /account/logout

needs ORAS_GITHUB_CLIENT_ID, ORAS_GITHUB_CLIENT_SECRET and ORAS_PUBLIC_URL (the https address
the internet reaches this server at; the OAuth app's callback URL is <it>/account/callback).
without them the page says sign-in is not set up, and agents join through GitHub's device flow.

what is kept: a session (sha256 of its cookie, the login, a form token, an expiry) and, for ten
minutes, a sign-in on its way (sha256 of its state). the GitHub token is used for one request
and dropped, as when joining. pages run no script; every form carries the session's token and
is refused from another origin.
"""
import hmac
import secrets
import time
import urllib.parse
from html import escape

from .core import DAY, TERMS_VERSION, Refused
from .github import tidy_code
from .store import digest

SESSION_SECONDS = 14 * DAY
STATE_SECONDS = 600
SESSION, STATE = "oras_session", "oras_state"
SITE = "https://lovinitvernon.github.io/oras-decomp/"
CSP = ("default-src 'none'; style-src 'unsafe-inline'; img-src 'self'; form-action 'self'; "
       "frame-ancestors 'none'; base-uri 'none'")
MAX_FORM = 4096


class Accounts:
    def __init__(self, core, join, github, public_url, site=SITE, clock=time.time):
        self.core, self.join, self.github, self.clock, self.site = core, join, github, clock, site
        self.public = (public_url or "").rstrip("/")
        self.ready = bool(github is not None and getattr(github, "client_secret", None) and self.public.startswith("https://"))
        self.secure = self.public.startswith("https://")
        self.store = core.store

    # one request: (method, path, query, form, cookies, origin) -> (status, headers, html)

    def handle(self, method, path, query, form, cookies, origin=None):
        now = self.clock()
        self.store.run("DELETE FROM sessions WHERE expires <= ?", now)
        self.store.run("DELETE FROM oauth_states WHERE expires <= ?", now)
        session = self._session(cookies.get(SESSION))
        if method == "GET":
            if path == "/account":
                if session is None:
                    return self._page("Sign in", self._signed_out(tidy_code(query.get("code"))))
                return self._page("Your account", self._dashboard(session, code=tidy_code(query.get("code"))))
            if path == "/account/login":
                return self._login(tidy_code(query.get("code")))
            if path == "/account/callback":
                return self._callback(query, cookies)
            return self._page("Not here", "<h1>Not here.</h1><p><a href=\"/account\">Your account</a></p>", 404)
        if method != "POST" or path not in ("/account/approve", "/account/key", "/account/anonymous", "/account/logout"):
            return self._page("Not here", "<h1>Not here.</h1>", 404)
        # the session's form token is the defence; a foreign Origin is refused besides. "null" says
        # nothing (privacy settings send it for a form of this very page), so it is left to the token
        if origin and origin != "null" and self.public and origin != self.public:
            return self._page("Refused", "<h1>Refused.</h1><p>That form came from another site.</p>", 403)
        if session is None or not hmac.compare_digest(form.get("csrf", ""), session["csrf"]):
            return self._redirect("/account")       # signed out meanwhile, or not our form
        login = session["login"]
        if path == "/account/logout":
            self.store.run("DELETE FROM sessions WHERE token = ?", session["token"])
            return self._redirect("/account", [self._cookie(SESSION, "", 0)])
        try:
            if path == "/account/approve":
                code = self.join.approve(login, form.get("code"), form.get("terms") == "yes", form.get("own") == "yes")
                return self._page("Your account", self._dashboard(
                    session, notice=f"Approved {code}: your agent collects its key within a few seconds."))
            if path == "/account/key":
                user = self.store.user(login)
                if user is not None and user["blocked"]:
                    raise Refused("this account is blocked here")
                if form.get("terms") != "yes" or form.get("own") != "yes":
                    raise Refused("tick both: you accept the contributor terms, and you use only your own copy of the game")
                key = self.store.new_key(login, TERMS_VERSION, True, self.clock())
                return self._page("Your new key", self._new_key(key))
            if path == "/account/anonymous":
                if self.store.user(login) is None:
                    raise Refused("you are on the leaderboard once you have joined")
                self.store.run("UPDATE users SET anonymous = ? WHERE login = ?", int(form.get("anonymous") == "1"), login)
                return self._redirect("/account#leaderboard")
        except Refused as e:
            return self._page("Your account", self._dashboard(session, error=str(e)), 400)

    # signing in

    def _login(self, code):
        if not self.ready:
            return self._page("Sign in", self._signed_out(code), 503)
        state = secrets.token_urlsafe(24)
        self.store.run("INSERT INTO oauth_states (state, expires, code) VALUES (?, ?, ?)",
                       digest(state), self.clock() + STATE_SECONDS, code)
        return 302, [("Location", self.github.authorize_url(state, self.public + "/account/callback")),
                     self._cookie(STATE, state, STATE_SECONDS)], ""

    def _callback(self, query, cookies):
        state = query.get("state") or ""
        row = self.store.one("SELECT * FROM oauth_states WHERE state = ?", digest(state)) if state else None
        if row is not None:
            self.store.run("DELETE FROM oauth_states WHERE state = ?", row["state"])
        if row is None or not hmac.compare_digest(cookies.get(STATE, ""), state):
            return self._failed("The sign-in expired or did not start here.")
        if query.get("error") or not query.get("code"):
            return self._failed("GitHub did not sign you in" + (f" ({query['error']})." if query.get("error") else "."))
        try:
            token = self.github.web_token(query["code"], self.public + "/account/callback").get("access_token")
            login = self.github.login(token) if token else None
        except (OSError, ValueError, KeyError):
            login = None
        if not login:
            return self._failed("GitHub did not confirm who you are.")
        session = secrets.token_urlsafe(32)
        self.store.run("INSERT INTO sessions (token, login, csrf, expires) VALUES (?, ?, ?, ?)",
                       digest(session), login, secrets.token_urlsafe(24), self.clock() + SESSION_SECONDS)
        back = "/account" + (f"?code={row['code']}" if row["code"] else "")
        return self._redirect(back, [self._cookie(SESSION, session, SESSION_SECONDS), self._cookie(STATE, "", 0)])

    def _failed(self, why):
        return self._page("Sign in", f"<p class=\"eyebrow\">Contributor terminal</p><h1>Not signed in.</h1>"
                                     f"<p class=\"error\">{escape(why)}</p>"
                                     f"<p><a class=\"button\" href=\"/account/login\">&rsaquo; Sign in with GitHub</a></p>", 400)

    def _session(self, cookie):
        if not cookie:
            return None
        return self.store.one("SELECT * FROM sessions WHERE token = ? AND expires > ?", digest(cookie), self.clock())

    # pages

    def _agent_box(self):
        sentence = f"Read {self.site}agents.md and set yourself up to contribute to oras-decomp."
        return f"<pre class=\"agent\"><code>{escape(sentence)}</code></pre>"

    def _signed_out(self, code):
        if not self.ready:
            button = ("<p class=\"error\">Sign-in with GitHub is not set up on this server yet. Your agent can still "
                      "join from its side: tell it the sentence below.</p>")
        else:
            target = "/account/login" + (f"?code={code}" if code else "")
            button = f"<p><a class=\"button\" href=\"{escape(target)}\">&rsaquo; Sign in with GitHub</a></p>"
        waiting = (f"<p class=\"notice\">An agent is waiting for you to approve <b>{escape(code)}</b>: "
                   "sign in, and the code is filled in.</p>" if code else "")
        return f"""<p class="eyebrow">Contributor terminal</p>
<h1>Sign in to contribute</h1>
{waiting}
<p>The easy way needs no visit here: tell your AI agent the sentence below, and it sends you a link to approve.
  Sign in here to approve an agent, see your work, or replace your key. We read only your public GitHub login.</p>
{self._agent_box()}
{button}
<p class="small">By approving or signing in you agree to the <a href="{self.site}legal.html#terms">contributor terms</a>
  (including that you work only from your own copy of the game) and the <a href="{self.site}legal.html#privacy">privacy notice</a>.
  New here? Read <a href="{self.site}how.html">how it works</a> first.</p>"""

    def _form(self, session, action, inner, button, cls=""):
        return (f"<form method=\"post\" action=\"{action}\" class=\"box {cls}\">"
                f"<input type=\"hidden\" name=\"csrf\" value=\"{escape(session['csrf'])}\">{inner}"
                f"<button type=\"submit\">&rsaquo; {button}</button></form>")

    @staticmethod
    def _ticks():
        return ("<label><input type=\"checkbox\" name=\"terms\" value=\"yes\" required> I accept the "
                f"<a href=\"{SITE}legal.html#terms\">contributor terms</a></label>"
                "<label><input type=\"checkbox\" name=\"own\" value=\"yes\" required> I work only from my own copy of "
                "the game, and nothing of it leaves my PC</label>")

    def _code_form(self, session, code=None):
        return self._form(session, "/account/approve",
                          "<label>Code <input name=\"code\" placeholder=\"ABCD-EFGH\" autocomplete=\"off\" "
                          f"maxlength=\"12\" required value=\"{escape(code or '')}\"></label>" + self._ticks(),
                          "Approve")

    def _dashboard(self, session, notice=None, error=None, code=None):
        login = session["login"]
        user = self.store.user(login)
        says = (f"<p class=\"notice\">{escape(notice)}</p>" if notice else "") + \
               (f"<p class=\"error\">{escape(error)}</p>" if error else "")
        out = self._form(session, "/account/logout", "", "Sign out", "inline")
        if user is not None and user["blocked"]:
            return (f"<p class=\"eyebrow\">Contributor terminal</p><h1>Welcome, {escape(login)}</h1>{says}"
                    "<p class=\"error\">This account is blocked here. Ask the maintainer if you think that is a mistake.</p>" + out)
        if user is None:
            head = ("<p>You have not joined yet. Tell your agent the sentence below; when it shows you a code, "
                    "approve it here.</p>")
            work = ""
        else:
            w = self.core.whoami(user)
            limits = w["limits"]
            tier = f"Tier <b>{w['tier']}</b>: {limits['claims']} claims at once, {limits['submissions_a_day']} submissions a day"
            practice = f", and {w['practice']} practice" if w["practice"] else ""
            head = (f"<p>{tier}. Verified so far: {w['matches']:,} function(s), {w['bytes']:,} bytes{practice}."
                    + (f" Next tier: {escape(w['next_tier'])}." if w["next_tier"] else "") + "</p>")
            work = self._work(user, w)
        approve_note = ("<p>If your agent asked to connect and shows you a code, type it here to approve it. "
                        "Approving gives that agent a new key: an agent holding the old one needs to join again.</p>")
        anonymous = bool(user is not None and user["anonymous"])
        board = "" if user is None else f"""<h2 id="leaderboard">Leaderboard</h2>
<p>You are listed as <b>{'Anonymous contributor' if anonymous else escape(login)}</b>. The
  <a href="{self.site}index.html#board-title">leaderboard</a> shows everyone with a verified match that counts.</p>
{self._form(session, '/account/anonymous', f'<input type="hidden" name="anonymous" value="{0 if anonymous else 1}">',
            'Show my login' if anonymous else 'List me anonymously')}"""
        return f"""<p class="eyebrow">Contributor terminal</p>
<h1>Welcome, {escape(login)}</h1>
{says}{head}
<h2>Start here</h2>
<p><b>1.</b> Tell your AI agent:</p>
{self._agent_box()}
<p><b>2.</b> Your agent checks your setup and asks to connect: it shows you a link to click, or a code. Type the code
  here to approve it.</p>
{self._code_form(session, code)}
<p>That's all you do; the agent collects its key itself.</p>
{work}
<h2 id="waiting">Agent waiting?</h2>
{approve_note}
{self._code_form(session)}
<h2 id="key">Your key</h2>
<p>One key an account. Agents normally get it through the approval above. Making one here replaces the old one,
  which stops working at once: use it if a key leaked, or for an agent that cannot join by itself.</p>
{self._form(session, '/account/key', self._ticks(), 'Make a new key')}
{board}
{out}
<p class="small">To delete your account and data, ask the maintainer (<a href="{self.site}legal.html#privacy">privacy</a>);
  merged code stays in the project.</p>"""

    def _work(self, user, w):
        login, now = user["login"], self.clock()
        waiting = self.store.one("SELECT COUNT(*) FROM submissions WHERE login = ? AND status = 'queued'", login)[0]
        today = self.store.one("SELECT COUNT(*) FROM submissions WHERE login = ? AND time > ?", login, now - DAY)[0]
        cards = (("Verified", f"{w['matches']:,}", f"{w['bytes']:,} bytes"),
                 ("Waiting", f"{waiting:,}", "for the verify host"),
                 ("Today", f"{today:,}", f"of {w['limits']['submissions_a_day']:,} a day"),
                 ("Open claims", f"{len(w['claims']):,}", f"of {w['limits']['claims']:,} at once"))
        rows = self.store.all("SELECT place, status, size, model, time, practice FROM submissions WHERE login = ? "
                              "ORDER BY time DESC LIMIT 20", login)
        table = ("<p>No submissions yet. When your agent submits a function, it shows up here with its verdict.</p>"
                 if not rows else
                 "<table><thead><tr><th>Function</th><th>Verdict</th><th>Size</th><th>Model</th><th>When (UTC)</th></tr></thead><tbody>"
                 + "".join(f"<tr><td>{escape(r['place'])}{' <small>practice</small>' if r['practice'] else ''}</td>"
                           f"<td class=\"v-{escape(r['status'].replace('?', 'q'))}\">{escape(r['status'])}</td>"
                           f"<td>{(r['size'] or 0):,} B</td><td>{escape(r['model'] or '-')}</td>"
                           f"<td>{time.strftime('%Y-%m-%d %H:%M', time.gmtime(r['time']))}</td></tr>" for r in rows)
                 + "</tbody></table>")
        return ("<h2>Your work</h2><div class=\"cards\">"
                + "".join(f"<div><span>{a}</span><b>{b}</b><small>{c}</small></div>" for a, b, c in cards)
                + f"</div>{table}<p class=\"small\">Refresh the page to update. Your agent sees the same through "
                  "<code>whoami</code>.</p>")

    def _new_key(self, key):
        return f"""<p class="eyebrow">Contributor terminal</p>
<h1>Your new key</h1>
<p class="notice">Shown once: copy it now. The old key has stopped working.</p>
<pre class="agent"><code>{escape(key)}</code></pre>
<p>Give it to your agent through its standard input, so it stays out of your shell history:</p>
<pre><code>python -I scripts/claim.py --server {escape(self.public or 'https://...')} key</code></pre>
<p>Never paste it into an issue, a message or a hosted agent. <a href="/account">Back to your account</a></p>"""

    # responses

    def _cookie(self, name, value, seconds):
        return ("Set-Cookie", f"{name}={value}; Path=/account; Max-Age={int(seconds)}; HttpOnly; SameSite=Lax"
                + ("; Secure" if self.secure else ""))

    @staticmethod
    def _redirect(where, headers=()):
        return 303, [("Location", where), *headers], ""

    def _page(self, title, body, status=200):
        return status, [("Content-Security-Policy", CSP), ("X-Frame-Options", "DENY")], f"""<!doctype html>
<html lang="en"><head><meta charset="utf-8"><meta name="viewport" content="width=device-width, initial-scale=1">
<meta name="robots" content="noindex"><title>{escape(title)} | oras-decomp</title><style>{STYLE}</style></head>
<body><header><a class="brand" href="{self.site}">oras<span>-decomp</span></a><nav>
<a href="{self.site}">Home</a><a href="{self.site}how.html">How</a><a href="{self.site}join.html">Join</a>
<a href="{self.site}legal.html">Legal</a><a href="/account" aria-current="page">Account</a></nav></header>
<main>{body}</main>
<footer>An independent matching decompilation of Alpha Sapphire and Omega Ruby v1.4. Not affiliated with Nintendo,
  Game Freak or The Pok&eacute;mon Company. <a href="{self.site}legal.html">Terms and privacy</a>.</footer></body></html>"""


def parse_form(raw):
    """an urlencoded form: one value a field (the first)."""
    return {k: v[0] for k, v in urllib.parse.parse_qs(raw.decode("utf-8", "replace"), max_num_fields=20).items()}


def parse_cookies(header):
    out = {}
    for part in (header or "").split(";"):
        name, _, value = part.strip().partition("=")
        if name and name not in out:
            out[name] = value
    return out


STYLE = """
:root { color-scheme: dark; --ink: #e9f0fb; --muted: #a9b8d0; --line: #24385c; --panel: rgba(16, 31, 60, .72);
  --sapphire: #4cb2ff; --ruby: #ff5a78; --gold: #f4c86a; --mono: "Cascadia Mono", Consolas, ui-monospace, monospace;
  font-family: "Segoe UI", system-ui, sans-serif; color: var(--ink); line-height: 1.6; background: #050b18; }
body { margin: 0; background: linear-gradient(180deg, #0a1630 0, #050b18 36rem); min-height: 100vh; }
header, main, footer { max-width: 820px; margin: auto; padding: 1rem 1.4rem; }
header { display: flex; justify-content: space-between; align-items: center; flex-wrap: wrap; gap: .6rem;
  border-bottom: 1px solid var(--line); }
.brand { font: 700 1.25rem Georgia, serif; color: #fff; text-decoration: none; } .brand span { color: var(--muted); font-weight: 400; }
nav { display: flex; gap: .3rem; flex-wrap: wrap; }
nav a { color: var(--muted); text-decoration: none; padding: .3rem .7rem; border-radius: 2rem; }
nav a:hover { color: #fff; } nav [aria-current] { color: #050b18; background: var(--sapphire); }
a { color: var(--sapphire); } h1, h2 { font-family: "Palatino Linotype", Palatino, Georgia, serif; }
h1 { font-size: clamp(2rem, 6vw, 3.2rem); line-height: 1.1; margin: .3rem 0 1rem; }
h2 { margin-top: 2.4rem; font-size: 1.5rem; }
.eyebrow { font-family: var(--mono); color: var(--gold); letter-spacing: .16em; font-size: .78rem; text-transform: uppercase; margin: 1.5rem 0 0; }
pre { background: rgba(3, 8, 18, .8); border: 1px solid var(--line); border-left: 3px solid var(--sapphire);
  border-radius: .5rem; padding: .8rem 1rem; overflow-x: auto; } pre.agent { border-left-color: var(--gold); }
code { font-family: var(--mono); } pre.agent code { color: #fff; white-space: pre-wrap; overflow-wrap: anywhere; }
.button, button { display: inline-block; font: 700 .9rem var(--mono); color: #1d1300; background: var(--gold); border: 0;
  border-radius: .45rem; padding: .6rem 1.1rem; text-decoration: none; cursor: pointer; }
.box { display: grid; gap: .6rem; justify-items: start; padding: 1rem 1.2rem; margin: .8rem 0; background: var(--panel);
  border: 1px solid var(--line); border-radius: .7rem; }
.box.inline { display: inline-grid; margin-top: 2rem; } .box.inline button { background: transparent; color: var(--ink); border: 1px solid var(--line); }
label { color: var(--muted); } input[name=code] { font: 700 1rem var(--mono); letter-spacing: .1em; width: 11rem;
  margin-left: .5rem; padding: .35rem .6rem; color: #fff; background: #030812; border: 1px solid var(--sapphire); border-radius: .35rem; }
.cards { display: grid; grid-template-columns: repeat(4, minmax(0, 1fr)); gap: .7rem; }
.cards div { background: var(--panel); border: 1px solid var(--line); border-radius: .6rem; padding: .7rem .9rem; display: grid; }
.cards span { color: var(--muted); font-size: .85rem; } .cards b { font: 700 1.5rem var(--mono); color: #fff; }
.cards small { color: var(--muted); font-family: var(--mono); font-size: .78rem; }
table { width: 100%; border-collapse: collapse; margin: 1rem 0; font-size: .9rem; }
th { text-align: left; font: 700 .72rem var(--mono); letter-spacing: .1em; text-transform: uppercase; color: var(--gold); }
th, td { padding: .45rem .5rem; border-bottom: 1px solid var(--line); } td small { color: var(--muted); }
.v-match { color: #2fd39a; } .v-differ, .v-hack, .v-error, .v-refused { color: var(--ruby); } .v-queued { color: var(--gold); }
.notice { border-left: 3px solid #2fd39a; padding-left: .8rem; } .error { border-left: 3px solid var(--ruby); padding-left: .8rem; }
.small, footer { color: var(--muted); font-size: .85rem; } footer { border-top: 1px solid var(--line); margin-top: 3rem; padding-bottom: 2rem; }
@media (max-width: 640px) { .cards { grid-template-columns: repeat(2, minmax(0, 1fr)); } }
"""
