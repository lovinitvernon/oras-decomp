"""the claim server's tools, as plain functions of (user, arguments) -> a JSON-able answer.
the transports (REST, MCP: web.py) only find the user of a key and call these.

    list_bands   what is open, by size band, and what the caller's tier may claim
    claim        lease one or more functions of a band (or one named function) for CLAIM_SECONDS
    packet       the game-free facts of a claimed function and how to check and answer
    submit       an answer for a claimed function; the server verifies it and is the only judge
    giveup       release a claim; never counts against anyone
    flag         say what blocks a function (a missing field, a wrong boundary)
    message_maintainers
    whoami, scoreboard

nothing here reads or returns the game's code: a packet holds addresses, sizes, names and the
paths of public sources. the disassembly a contributor reads comes from their own copy
(`python -I tools/match.py show <where>`).
"""
import random
import time
import traceback

from .work import BANDS, PRACTICE

TERMS_VERSION = "draft-2026-12-20"      # server/TERMS.md; a new version asks everyone again
CLAIM_SECONDS = 2 * 3600
MAX_ANSWER = 1 << 20
DAY = 86400

# tier: (claims held at once, submissions a day, failed submissions a day, matches to reach it)
TIERS = {
    0: {"claims": 2, "submissions": 20, "failures": 15, "bands": [PRACTICE]},
    1: {"claims": 5, "submissions": 60, "failures": 40, "bands": None},
    2: {"claims": 20, "submissions": 400, "failures": 250, "bands": None},
    3: {"claims": 60, "submissions": 2000, "failures": 1200, "bands": None},
}
PRACTICE_TO_PROMOTE = 5                 # verified practice matches: tier 0 -> 1
MATCHES_FOR = {2: 25, 3: 200}           # verified matches that count: tier 1 -> 2 -> 3


class Refused(Exception):
    """the caller asked for something they may not have; the message is for their agent."""


class Core:
    def __init__(self, store, work, verifier, clock=time.time, rng=None, context=None):
        self.store, self.work, self.verifier, self.clock = store, work, verifier, clock
        self.context = context          # server/context.py, or None: packets are then facts only
        self.rng = rng or random.Random()

    # helpers

    def _tier(self, user):
        return TIERS[min(user["tier"], max(TIERS))]

    def _may(self, user, band):
        bands = self._tier(user)["bands"]
        return band in bands if bands is not None else band != PRACTICE

    def _row(self, where):
        row = self.work.get(where)
        if row is None:
            raise Refused(f"{where}: not a function that is open here (matched already, an import stub, or unknown)")
        return row

    def _held(self, user, where):
        row = self._row(where)
        if self.store.holder(row["where"], self.clock()) != user["login"]:
            raise Refused(f"{row['where']}: you do not hold its claim (claims last "
                          f"{CLAIM_SECONDS // 3600} hours; claim it again if it is still free)")
        return row

    def _since(self, login, seconds, failed=False):
        sql = "SELECT COUNT(*) FROM submissions WHERE login = ? AND time > ?"
        if failed:
            sql += " AND status NOT IN ('match', 'queued')"
        return self.store.one(sql, login, self.clock() - seconds)[0]

    # tools

    def whoami(self, user):
        tier = self._tier(user)
        now = self.clock()
        return {"login": user["login"], "tier": user["tier"], "matches": user["matches"],
                "bytes": user["bytes"], "practice": user["practice"], "strikes": user["strikes"],
                "limits": {"claims": tier["claims"], "submissions_a_day": tier["submissions"],
                           "failed_a_day": tier["failures"]},
                "next_tier": self._next_tier(user),
                "claims": [{"where": c["place"], "minutes_left": int((c["until"] - now) // 60)}
                           for c in self.store.claims_of(user["login"], now)],
                "terms": user["terms"], "terms_current": TERMS_VERSION}

    def _next_tier(self, user):
        if user["tier"] == 0:
            return f"{PRACTICE_TO_PROMOTE - user['practice']} more verified practice matches"
        need = MATCHES_FOR.get(user["tier"] + 1)
        return f"{need - user['matches']} more verified matches" if need else None

    def list_bands(self, user):
        taken = self.store.taken(self.clock())
        out = []
        for band in [PRACTICE] + [b for b, _ in BANDS]:
            rows = self.work.in_band(band)
            free = [r for r in rows if r["where"] not in taken]
            out.append({"band": band, "functions": len(rows), "bytes": sum(r["size"] for r in rows),
                        "free": len(free), "you_may_claim": self._may(user, band)})
        return {"bands": out, "claim_hours": CLAIM_SECONDS / 3600,
                "note": "practice functions are matched already: they prove your checker and promote "
                        f"you after {PRACTICE_TO_PROMOTE}; they do not count as progress"}

    def claim(self, user, band=None, where=None, count=1):
        now = self.clock()
        if user["terms"] != TERMS_VERSION:
            raise Refused("the contributor terms changed: join again to accept them")
        held = len(self.store.claims_of(user["login"], now))
        room = self._tier(user)["claims"] - held
        if room <= 0:
            raise Refused(f"you hold {held} claims, your tier's limit: submit or give one up first")
        if where:
            rows = [self._row(where)]
            if not self._may(user, rows[0]["band"]):
                raise Refused(f"{rows[0]['where']} is in band {rows[0]['band']}, which your tier may not claim yet")
        else:
            if band is None:
                raise Refused("give a band (see list_bands) or a where")
            if band != PRACTICE and band not in [b for b, _ in BANDS]:
                raise Refused(f"no band {band!r}: see list_bands")
            if not self._may(user, band):
                raise Refused(f"your tier may not claim band {band} yet: {self._next_tier(user)}")
            taken = self.store.taken(now)
            rows = [r for r in self.work.in_band(band) if r["where"] not in taken]
            self.rng.shuffle(rows)      # strangers' agents should not all walk the same list
        got = []
        for row in rows:
            if len(got) >= min(max(1, int(count)), room):
                break
            if self.store.claim(row["where"], user["login"], now, CLAIM_SECONDS):
                got.append({"where": row["where"], "size": row["size"], "band": row["band"]})
        if not got:
            raise Refused("nothing free there now: someone holds it, or it is verified already")
        return {"claimed": got, "minutes": CLAIM_SECONDS // 60}

    def packet(self, user, where):
        row = self._held(user, where)
        out = {k: row[k] for k in ("where", "size", "band", "mode", "library", "name", "class")}
        out["symbol"] = self._symbol(row)
        out["practice"] = row["band"] == PRACTICE
        out["read_first"] = ["AGENTS.md", "CONTRIBUTING.md"]
        out["see_the_code"] = f"python -I tools/match.py show {row['where']}   (your own copy; never share its output)"
        out["check"] = (f"python -I tools/match.py check <your source> {row['where']} --sym {out['symbol']}"
                        "   then   python -I tools/honest.py <your source>")
        out["submit_with"] = "python -I scripts/claim.py submit <your source>   (checks here first, then sends)"
        out["answer"] = ("submit one fenced cpp block whose first line is `// file: src/...cpp`, with "
                         f"`//! {row['where']} {out['symbol']}` above the function; a header you propose is a "
                         "second block `// file: include/...h`, and makes the match wait for a maintainer. "
                         "submit only what your checker calls MATCH")
        out["never"] = "no game bytes, disassembly or tables in an answer, a flag or a message"
        if self.context is not None:
            ctx = self.context.of(row["where"])
            if "withheld" in ctx:
                self.store.run("INSERT INTO flags (login, place, kind, text, time) VALUES (?, ?, 'server', ?, ?)",
                               "server", row["where"], "packet context withheld: it looked like instruction text", self.clock())
            out["context"] = ctx
        return out

    @staticmethod
    def _symbol(row):
        module, _, addr = row["where"].rpartition(":")
        if row["name"]:
            return row["name"]
        return f"f_{module}_{addr[2:]}" if module else f"sub_{addr[2:]}"

    def submit(self, user, where, answer, model=None):
        row = self._held(user, where)
        if not isinstance(answer, str) or not answer.strip():
            raise Refused("answer: the text of your answer (see packet)")
        if len(answer.encode("utf-8")) > MAX_ANSWER:
            raise Refused(f"answer: more than {MAX_ANSWER} bytes")
        tier = self._tier(user)
        if self._since(user["login"], DAY) >= tier["submissions"]:
            raise Refused("you reached your tier's submissions for a day")
        if self._since(user["login"], DAY, failed=True) >= tier["failures"]:
            raise Refused("too many submissions that did not verify today: check locally and submit only MATCH")
        practice = row["band"] == PRACTICE
        now = self.clock()
        sid = self.store.run(
            "INSERT INTO submissions (place, login, time, status, model, practice) VALUES (?, ?, ?, 'queued', ?, ?)",
            row["where"], user["login"], now, (model or "")[:80] or None, int(practice)).lastrowid
        try:
            result = self.verifier(sid, row["where"], answer)
        except Exception as e:       # the verifier's own failure is never the contributor's strike
            traceback.print_exc()   # to the host's log; the contributor is told nothing of it
            self.store.run("UPDATE submissions SET status = 'error', note = ? WHERE id = ?",
                           f"verifier: {type(e).__name__}", sid)
            raise Refused("the verify host failed on this one; nothing is counted, try again later") from e
        status = result["status"]
        self.store.run("UPDATE submissions SET status = ?, diffs = ?, size = ?, folder = ?, note = ? WHERE id = ?",
                       status, result.get("diffs"), result.get("size"), result.get("folder"),
                       (result.get("note") or "")[:500] or None, sid)
        out = {"submission": sid, "status": status, "diffs": result.get("diffs"), "note": result.get("note"),
               "tricks": result.get("tricks") or [], "counted": False}
        if status != "match":
            if status != "refused":      # a malformed answer is refused, not a failed verification
                self.store.run("UPDATE users SET strikes = strikes + 1 WHERE login = ?", user["login"])
            out["claim"] = "kept: fix it and submit again, or give it up"
            return out
        self.store.release(row["where"], user["login"])
        if practice:
            # each practice function promotes once: the same one again proves nothing new
            again = self.store.one("SELECT COUNT(*) FROM submissions WHERE login = ? AND place = ? AND status = 'match'",
                                   user["login"], row["where"])[0] > 1
            if not again:
                self.store.run("UPDATE users SET practice = practice + 1 WHERE login = ?", user["login"])
            out["note"] = "matched before: practise on another one" if again else None
        else:
            self.store.run("INSERT OR IGNORE INTO done VALUES (?, ?, ?, ?)", row["where"], user["login"], sid, now)
            self.store.run("UPDATE users SET matches = matches + 1, bytes = bytes + ? WHERE login = ?",
                           row["size"], user["login"])
            out["counted"] = True
        out["promoted_to"] = self._promote(user["login"])
        return out

    def _promote(self, login):
        u = self.store.user(login)
        tier = u["tier"]
        if tier == 0 and u["practice"] >= PRACTICE_TO_PROMOTE:
            tier = 1
        while MATCHES_FOR.get(tier + 1) and tier >= 1 and u["matches"] >= MATCHES_FOR[tier + 1]:
            tier += 1
        if tier == u["tier"]:
            return None
        self.store.run("UPDATE users SET tier = ? WHERE login = ?", tier, login)
        return tier

    def giveup(self, user, where, reason=None):
        row = self._row(where)
        if not self.store.release(row["where"], user["login"]):
            raise Refused(f"{row['where']}: you do not hold its claim")
        if reason:
            self._note(user, row["where"], "flag", "gave up: " + reason)
        return {"released": row["where"]}

    def flag(self, user, where, text):
        row = self._row(where)
        return {"flag": self._note(user, row["where"], "flag", text)}

    def message_maintainers(self, user, text):
        return {"message": self._note(user, None, "message", text)}

    def _note(self, user, place, kind, text):
        if not isinstance(text, str) or not text.strip():
            raise Refused("text: what you want to say")
        if self.store.one("SELECT COUNT(*) FROM flags WHERE login = ? AND time > ?",
                          user["login"], self.clock() - DAY)[0] >= 50:
            raise Refused("50 flags and messages a day at most")
        return self.store.run("INSERT INTO flags (place, login, time, kind, text) VALUES (?, ?, ?, ?, ?)",
                              place, user["login"], self.clock(), kind, text.strip()[:4000]).lastrowid

    # public numbers

    def scoreboard(self):
        s, now = self.store, self.clock()
        verified = s.one("SELECT COUNT(*), COALESCE(SUM(u.size), 0) FROM done d "
                         "JOIN submissions u ON u.id = d.submission")
        return {
            "ledger": {"matched_bytes": self.work.matched_bytes, "total_bytes": self.work.total_bytes,
                       "open_functions": len(self.work.open)},
            "verified_here": {"functions": verified[0], "bytes": verified[1]},
            "claims_now": len(s.taken(now)) - verified[0],
            "contributors": s.one("SELECT COUNT(*) FROM users")[0],
            "leaderboard": [dict(r) for r in s.all(
                "SELECT login, matches, bytes, tier FROM users WHERE matches > 0 ORDER BY bytes DESC LIMIT 50")],
            "by_model": [dict(r) for r in s.all(
                "SELECT COALESCE(model, 'unknown') AS model, COUNT(*) AS matches, SUM(size) AS bytes "
                "FROM submissions WHERE status = 'match' AND practice = 0 GROUP BY 1 ORDER BY 3 DESC")],
            "by_day": [dict(r) for r in s.all(
                "SELECT date(time, 'unixepoch') AS day, COUNT(*) AS submissions, "
                "SUM(status = 'match' AND practice = 0) AS matches, "
                "COALESCE(SUM(CASE WHEN status = 'match' AND practice = 0 THEN size END), 0) AS bytes "
                "FROM submissions GROUP BY 1 ORDER BY 1 DESC LIMIT 60")],
            "attempts": {r["status"]: r["n"] for r in s.all(
                "SELECT status, COUNT(*) AS n FROM submissions GROUP BY status")},
        }
