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
import re
import time
import traceback

from . import guard
from .context import problems
from .route import CATEGORY, ROUTES, Router, blocker_of
from .work import BANDS, PRACTICE

TERMS_VERSION = "2026-12-20"      # server/TERMS.md; a new version asks everyone again
CLAIM_SECONDS = 2 * 3600
MAX_ANSWER = 1 << 20
DAY = 86400
PARK_AFTER = 3          # failed submissions at a function with the same blocker: it leaves the lanes
REPORTED_MAX = {"tokens_in": 10**9, "tokens_out": 10**9, "seconds": 30 * DAY, "compile_attempts": 10**6}

# tier: (claims held at once, submissions a day, failed submissions a day, matches to reach it)
TIERS = {
    0: {"claims": 2, "submissions": 20, "failures": 15, "bands": [PRACTICE]},
    1: {"claims": 20, "submissions": 200, "failures": 120, "bands": None},
    2: {"claims": 100, "submissions": 1000, "failures": 600, "bands": None},
    3: {"claims": 300, "submissions": 5000, "failures": 3000, "bands": None},
}
# how a contributor appears in public numbers: their login, unless they chose anonymous on /account
PUBLIC_NAME = "CASE WHEN anonymous THEN 'Anonymous contributor' ELSE login END"
PRACTICE_TO_PROMOTE = 5                 # verified practice matches: tier 0 -> 1
MATCHES_FOR = {2: 25, 3: 200}           # verified matches that count: tier 1 -> 2 -> 3


PATH = re.compile(r'"[^"]*",\s*line \d+:\s*')     # a compiler note's file and line: this machine's, not theirs


class Refused(Exception):
    """the caller asked for something they may not have; the message is for their agent."""


class Core:
    def __init__(self, store, work, verifier, clock=time.time, rng=None, context=None,
                 router=None, leases=None, tried=None, notes=None, service=None, latest=None,
                 local_efficiency=None, near=None):
        self.store, self.work, self.verifier, self.clock = store, work, verifier, clock
        self.context = context          # server/context.py, or None: packets are then facts only
        self.rng = rng or random.Random()
        self.router = router or Router(work)        # server/route.py: sizes only when nothing else is known
        self.leases = leases            # server/leases.py LocalLeases on the verify host, or None
        self.tried = tried              # where -> numbers of the local attempts at it, or None
        self.notes = notes              # () -> (where, compiler note[, time]) of local attempts, for blockers
        self.latest = latest            # () -> {where: (time, status, note)}: each function's newest local attempt
        self.local_efficiency = local_efficiency    # () -> the verify host's scripts by tool (leases.efficiency)
        self.near = near or {}          # {where: fewest words differing}, for instruction blockers
        self.service = dict(service or {}, started=self.clock())
        self._blockers = (0, [])
        self._local_eff = (0, None)

    def _local(self):
        """{where: agent} of the attempts store's live leases (none without one)."""
        return self.leases.held() if self.leases else {}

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

    def claim(self, user, band=None, where=None, count=1, route=None):
        now = self.clock()
        if user["terms"] != TERMS_VERSION:
            raise Refused("the contributor terms changed: join again to accept them")
        held = len(self.store.claims_of(user["login"], now))
        room = self._tier(user)["claims"] - held
        if room <= 0:
            raise Refused(f"you hold {held} claims, your tier's limit: submit or give one up first")
        if route is not None and route not in ROUTES:
            raise Refused(f"no route {route!r}: one of {', '.join(ROUTES)}")
        local = self._local()
        if where:
            rows = [self._row(where)]
            if not self._may(user, rows[0]["band"]):
                raise Refused(f"{rows[0]['where']} is in band {rows[0]['band']}, which your tier may not claim yet")
            if rows[0]["where"] in local:
                raise Refused(f"{rows[0]['where']}: the maintainers' tools are working on it now; pick another")
        else:
            if band is None and self._tier(user)["bands"] == [PRACTICE]:
                band = PRACTICE             # a new contributor's automatic choice is practice
            if band is not None and band != PRACTICE and band not in [b for b, _ in BANDS]:
                raise Refused(f"no band {band!r}: see list_bands")
            if band is not None and not self._may(user, band):
                raise Refused(f"your tier may not claim band {band} yet: {self._next_tier(user)}")
            taken = self.store.taken(now) | set(local)
            if band == PRACTICE:
                rows = [r for r in self.work.in_band(band) if r["where"] not in taken]
                self.rng.shuffle(rows)  # strangers' agents should not all walk the same list
            else:
                # automatic choice: the router's order (identical code, same slot, the class's
                # matches first), never the open twin of a function someone else works on
                busy = {r[0] for r in self.store.all("SELECT place FROM claims WHERE login != ?", user["login"])}
                pool = [w for w, r in self.work.open.items()
                        if w not in taken and (band is None or r["band"] == band)]
                self.router.automation_failed = self.router.exhausted(self.store)
                if not self._blockers[0]:
                    self.refresh_blockers()
                order = self.router.pick(pool, route, self.router.failures(self.store),
                                         self.router.rates(self.store), busy | set(local))
                rows = [self.work.open[w] for w in order]
        got = []
        for row in rows:
            if len(got) >= min(max(1, int(count)), room):
                break
            if not self.store.claim(row["where"], user["login"], now, CLAIM_SECONDS):
                continue
            if self.leases and row["band"] != PRACTICE and \
                    not self.leases.lease(row["where"], user["login"], now + CLAIM_SECONDS):
                self.store.release(row["where"], user["login"])     # a local agent took it meanwhile
                continue
            item = {"where": row["where"], "size": row["size"], "band": row["band"]}
            if row["band"] != PRACTICE:
                item["route"] = self.router.route(row["where"])[0]
            got.append(item)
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
        if row["band"] != PRACTICE:
            out["route"] = self.router.explain(row["where"], self.router.failures(self.store),
                                               self.router.rates(self.store))
            history = self.history(row["where"])
            if history:
                out["history"] = history
            mine = self.store.all("SELECT b.kind, b.entity, b.category, b.resolved FROM blocker_members m "
                                  "JOIN blockers b ON b.kind = m.kind AND b.entity = m.entity WHERE m.place = ? "
                                  "ORDER BY b.resolved IS NOT NULL, b.kind", row["where"])
            if mine:
                out["blockers"] = [{"kind": r["kind"], "entity": r["entity"], "category": r["category"],
                                    "state": "resolved" if r["resolved"] else "open"} for r in mine[:10]]
        if self.context is not None:
            ctx = self.context.of(row["where"])
            if "withheld" in ctx:
                self.store.run("INSERT INTO flags (login, place, kind, text, time) VALUES (?, ?, 'server', ?, ?)",
                               "server", row["where"], "packet context withheld: it looked like instruction text", self.clock())
            out["context"] = ctx
        return out

    def history(self, where):
        """what was tried at a function before, so nobody repeats it: earlier submissions' results
        (no logins), the reasons people gave up, and the verify host's own attempts as numbers.
        contributor-written text that looks like instructions is left out."""
        out, dropped = {}, 0
        subs = []
        for r in self.store.all("SELECT time, status, diffs, model, note FROM submissions WHERE place = ? "
                                "AND status NOT IN ('queued', 'match') ORDER BY time DESC LIMIT 10", where):
            note = PATH.sub("", r["note"] or "") or None
            if note and problems(note):
                note, dropped = None, dropped + 1
            subs.append({"day": time.strftime("%Y-%m-%d", time.gmtime(r["time"])), "status": r["status"],
                         "words_differing": r["diffs"], "model": r["model"], "note": note})
        if subs:
            out["submissions"] = subs
        notes = []
        for r in self.store.all("SELECT time, text FROM flags WHERE place = ? AND kind = 'flag' "
                                "ORDER BY time DESC LIMIT 10", where):
            if problems(r["text"]):
                dropped += 1
                continue
            notes.append({"day": time.strftime("%Y-%m-%d", time.gmtime(r["time"])), "text": r["text"][:1000]})
        if notes:
            out["notes"] = notes
        if self.tried:
            local = self.tried(where)
            if local:
                out["verify_host"] = local
        if dropped:
            out["left_out"] = f"{dropped} entries that looked like instruction text"
        return out

    @staticmethod
    def _symbol(row):
        module, _, addr = row["where"].rpartition(":")
        if row["name"]:
            return row["name"]
        return f"f_{module}_{addr[2:]}" if module else f"sub_{addr[2:]}"

    def submit(self, user, where, answer, model=None, tokens_in=None, tokens_out=None, seconds=None,
               compile_attempts=None, measured=False):
        """measured: the server's own automation lane, whose model and attempts are measured,
        not reported (server/automate.py); never reachable through the transports."""
        row = self._held(user, where)
        if not isinstance(answer, str) or not answer.strip():
            raise Refused("answer: the text of your answer (see packet)")
        if len(answer.encode("utf-8")) > MAX_ANSWER:
            raise Refused(f"answer: more than {MAX_ANSWER} bytes")
        reported = {"tokens_in": tokens_in, "tokens_out": tokens_out, "seconds": seconds,
                    "compile_attempts": compile_attempts}
        for k, v in reported.items():
            if v is not None and (isinstance(v, bool) or not isinstance(v, (int, float)) or v < 0 or v > REPORTED_MAX[k]):
                raise Refused(f"{k}: a number from 0 to {REPORTED_MAX[k]}")
        tier = self._tier(user)
        if self._since(user["login"], DAY) >= tier["submissions"]:
            raise Refused("you reached your tier's submissions for a day")
        if self._since(user["login"], DAY, failed=True) >= tier["failures"]:
            raise Refused("too many submissions that did not verify today: check locally and submit only MATCH")
        practice = row["band"] == PRACTICE
        now = self.clock()
        self.router.automation_failed = self.router.exhausted(self.store)
        route = None if practice else self.router.route(row["where"], self.router.failures(self.store))[0]
        if measured:
            route = "automation"
        held = self.store.one("SELECT since FROM claims WHERE place = ? AND login = ?", row["where"], user["login"])
        model = (model or "")[:80] or None
        sid = self.store.run(
            "INSERT INTO submissions (place, login, time, status, model, practice, route, band, claim_since, "
            "tokens_in, tokens_out, work_seconds, compile_attempts, model_source) "
            "VALUES (?, ?, ?, 'queued', ?, ?, ?, ?, ?, ?, ?, ?, ?, ?)",
            row["where"], user["login"], now, model, int(practice), route, row["band"], held[0] if held else None,
            tokens_in, tokens_out, seconds, compile_attempts,
            "measured" if measured else ("reported" if model else None)).lastrowid
        why = guard.source_problems(answer)
        if why:     # what could make the compiler read outside the answer: refused before it runs
            self.store.run("UPDATE submissions SET status = 'refused', note = ? WHERE id = ?", why[:500], sid)
            return {"submission": sid, "status": "refused", "diffs": None, "note": why, "tricks": [],
                    "counted": False, "claim": "kept: fix it and submit again, or give it up"}
        started = time.monotonic()
        try:
            result = self.verifier(sid, row["where"], answer)
        except Exception as e:       # the verifier's own failure is never the contributor's strike
            traceback.print_exc()   # to the host's log; the contributor is told nothing of it
            self.store.run("UPDATE submissions SET status = 'error', note = ? WHERE id = ?",
                           f"verifier: {type(e).__name__}", sid)
            raise Refused("the verify host failed on this one; nothing is counted, try again later") from e
        status = result["status"]
        note = guard.safe_note(result.get("note"))
        self.store.run("UPDATE submissions SET status = ?, diffs = ?, size = ?, folder = ?, note = ?, "
                       "verify_seconds = ? WHERE id = ?",
                       status, result.get("diffs"), result.get("size"), result.get("folder"),
                       (note or "")[:500] or None, round(time.monotonic() - started, 3), sid)
        out = {"submission": sid, "status": status, "diffs": result.get("diffs"), "note": note,
               "tricks": result.get("tricks") or [], "counted": False}
        if status != "match":
            if status != "refused":      # a malformed answer is refused, not a failed verification
                self.store.run("UPDATE users SET strikes = strikes + 1 WHERE login = ?", user["login"])
            out["claim"] = "kept: fix it and submit again, or give it up"
            return out
        self.store.release(row["where"], user["login"])
        if self.leases and not practice:
            self.leases.drop(row["where"], user["login"])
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
        if self.leases:
            self.leases.drop(row["where"], user["login"])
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
                f"SELECT {PUBLIC_NAME} AS login, matches, bytes, tier FROM users WHERE matches > 0 "
                "ORDER BY bytes DESC LIMIT 50")],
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

    # the dashboard's numbers: only what the store and the ledger hold, nothing estimated

    def blockers(self, ttl=600):
        """shared blockers, open ones first by the bytes they hold back (server/route.py
        blockers() and instruction_blockers()); recomputed at most every ttl seconds."""
        at, rows = self._blockers
        if self.clock() - at < ttl and at:
            return rows
        return self.refresh_blockers()

    def refresh_blockers(self):
        """find the shared blockers, keep them, resolve the ones a later attempt compiled past,
        requeue the functions of every resolved one, and park the functions that keep failing
        on an open one. evidence: the verify host's compiler errors (with their times) and the
        server's own submissions that did not compile."""
        from .route import blockers, instruction_blockers
        now = self.clock()
        sizes = {w: r["size"] for w, r in self.work.open.items()}
        timed = []
        for n in (self.notes() if self.notes else []):
            timed.append((n[0], n[1], n[2] if len(n) > 2 else None))
        subs = self.store.all("SELECT place, note, time, status FROM submissions WHERE status != 'queued' "
                              "AND practice = 0 ORDER BY time")
        timed += [(r["place"], r["note"], r["time"]) for r in subs if r["status"] == "error" and r["note"]]
        rows = blockers([(w, n) for w, n, _ in timed], sizes=sizes)
        rows += instruction_blockers(self.near, {w: r["class"] for w, r in self.work.open.items()}, sizes)
        hits = {}                     # (kind, entity, place) -> newest time it hit
        for w, n, t in timed:
            b = blocker_of(n)
            if b and t is not None:
                k = (b[0], b[1], w)
                hits[k] = max(hits.get(k, t), t)
        newest = dict(self.latest()) if self.latest else {}
        for r in subs:                # the server's own submissions are attempts too
            if r["place"] not in newest or (newest[r["place"]][0] or 0) <= r["time"]:
                newest[r["place"]] = (r["time"], r["status"], r["note"])
        found = {(r["kind"], r["entity"]) for r in rows}
        for r in rows:
            self.store.run("INSERT INTO blockers (kind, entity, category, first_seen, last_seen) VALUES (?, ?, ?, ?, ?) "
                           "ON CONFLICT(kind, entity) DO UPDATE SET last_seen = excluded.last_seen",
                           r["kind"], r["entity"], r["category"], now, now)
            for m in r["members"]:
                self.store.run("INSERT INTO blocker_members (kind, entity, place, last_hit) VALUES (?, ?, ?, ?) "
                               "ON CONFLICT(kind, entity, place) DO UPDATE SET last_hit = MAX(COALESCE(last_hit, 0), "
                               "COALESCE(excluded.last_hit, 0))", r["kind"], r["entity"], m, hits.get((r["kind"], r["entity"], m)))
        resolved = []
        for b in self.store.all("SELECT kind, entity, category FROM blockers WHERE resolved IS NULL"):
            key = (b["kind"], b["entity"])
            members = self.store.all("SELECT place, last_hit FROM blocker_members WHERE kind = ? AND entity = ?", *key)
            if b["category"] == "instruction":
                if key not in found:     # its near misses were matched or moved on
                    resolved.append((key, "no class member is a near miss any more"))
                continue
            cleared = []
            for m in members:
                t, status, note = newest.get(m["place"], (None, None, None))
                if t is not None and m["last_hit"] is not None and t > m["last_hit"] and \
                        (status != "error" or blocker_of(note) != key):
                    cleared.append((t, m["place"]))
            if not cleared:
                continue
            first = min(t for t, _ in cleared)
            again = [m["place"] for m in members if (m["last_hit"] or 0) > first]
            if not again:
                resolved.append((key, f"{cleared[0][1]} compiled past it"))
        for key, how in resolved:
            self.resolve_blocker(*key, how=how)
        self._park()
        out = []
        state = {(r["kind"], r["entity"]): r for r in self.store.all("SELECT * FROM blockers")}
        for r in rows:
            st = state.get((r["kind"], r["entity"]))
            if st is not None and st["resolved"]:
                continue
            out.append({k: v for k, v in r.items() if k != "members"})
        for o in out:
            o["parked"] = sum(1 for m in self.store.all("SELECT place FROM blocker_members WHERE kind = ? AND entity = ?",
                                                        o["kind"], o["entity"]) if m[0] in self.router.parked)
        self._blockers = (now, out)
        return out

    def resolve_blocker(self, kind, entity, how="resolved by a maintainer"):
        """mark a blocker resolved and give every open function under it back to the matching
        lanes, its failures forgotten (Router.failures counts from the requeue). -> the requeued."""
        now = self.clock()
        n = self.store.run("UPDATE blockers SET resolved = ?, how = ? WHERE kind = ? AND entity = ? AND resolved IS NULL",
                           now, how[:300], kind, entity).rowcount
        if not n:
            return []
        back = [r[0] for r in self.store.all("SELECT place FROM blocker_members WHERE kind = ? AND entity = ?", kind, entity)
                if r[0] in self.work.open]
        for place in back:
            self.store.run("INSERT INTO requeue (place, time, why) VALUES (?, ?, ?) ON CONFLICT(place) DO UPDATE "
                           "SET time = excluded.time, why = excluded.why", place, now, f"{kind} {entity}: {how}"[:300])
        self.router.parked -= set(back)
        self._blockers = (0, [])
        return back

    def reopen_blocker(self, kind, entity):
        return self.store.run("UPDATE blockers SET resolved = NULL, how = NULL WHERE kind = ? AND entity = ?",
                              kind, entity).rowcount

    def _park(self):
        """functions with PARK_AFTER failed submissions on the same open, non-instruction blocker
        since their last requeue: no automatic claim hands them out until it is resolved."""
        parked, counts = set(), {}
        for r in self.store.all(
                "SELECT s.place, s.note FROM submissions s LEFT JOIN requeue q ON q.place = s.place "
                "WHERE s.status = 'error' AND s.practice = 0 AND s.note IS NOT NULL AND s.time > COALESCE(q.time, 0)"):
            b = blocker_of(r["note"])
            if b:
                counts[(b, r["place"])] = counts.get((b, r["place"]), 0) + 1
        open_ = {(r[0], r[1]) for r in self.store.all("SELECT kind, entity FROM blockers WHERE resolved IS NULL "
                                                      "AND category != 'instruction'")}
        for (b, place), n in counts.items():
            if n >= PARK_AFTER and b in open_ and place in self.work.open:
                parked.add(place)
        self.router.parked = parked
        return parked

    # efficiency (roadmap R3): measured, reported and unavailable, never mixed

    def efficiency(self):
        """verified bytes per hour, per submission, per compile attempt and per token, overall and
        by route, model and band. every figure says where it comes from:
        measured  the server saw it: submissions, results, the time from claim to submission,
                  the verify host's time; and the automation lane's model and attempts
        reported  the contributor said it: model, tokens, compile attempts, work time; shown
                  with the share of work that reported it (coverage)
        a figure without data is null with the reason, never estimated."""
        units = {}          # (login, place, claim_since or submission id): one piece of work
        for r in self.store.all("SELECT * FROM submissions WHERE practice = 0 AND status NOT IN ('queued', 'refused') "
                                "ORDER BY time"):
            key = (r["login"], r["place"], r["claim_since"] if r["claim_since"] is not None else -r["id"])
            u = units.setdefault(key, {"route": r["route"] or "?", "band": r["band"] or "?",
                                       "model": r["model"] or "unknown", "source": r["model_source"] or "unknown",
                                       "since": r["claim_since"], "last": r["time"], "submissions": 0, "matched": 0,
                                       "bytes": 0, "tokens": None, "attempts": None, "work": None, "verify": 0.0})
            u["submissions"] += 1
            u["last"] = r["time"]
            u["verify"] += r["verify_seconds"] or 0
            if r["status"] == "match":
                u["matched"], u["bytes"] = 1, r["size"] or self.work.sizes.get(r["place"], 0)
            if r["tokens_in"] is not None or r["tokens_out"] is not None:
                u["tokens"] = (u["tokens"] or 0) + (r["tokens_in"] or 0) + (r["tokens_out"] or 0)
            if r["compile_attempts"] is not None:
                u["attempts"] = (u["attempts"] or 0) + r["compile_attempts"]
            if r["work_seconds"] is not None:
                u["work"] = (u["work"] or 0) + r["work_seconds"]

        def summary(us):
            us = list(us)
            n = len(us)
            subs = sum(u["submissions"] for u in us)
            verified = sum(u["bytes"] for u in us)
            matched = sum(u["matched"] for u in us)
            timed = [u for u in us if u["since"] is not None]
            hours = sum(max(0.0, u["last"] - u["since"]) for u in timed) / 3600
            out = {"work_units": n, "submissions": subs, "matches": matched, "verified_bytes": verified,
                   "measured": {
                       "claim_to_submit_hours": round(hours, 3),
                       "bytes_per_hour": round(sum(u["bytes"] for u in timed) / hours, 1) if hours > 0 else None,
                       "bytes_per_submission": round(verified / subs, 2) if subs else None,
                       "submissions_per_match": round(subs / matched, 2) if matched else None,
                       "first_submission_success": round(sum(1 for u in us if u["matched"] and u["submissions"] == 1) / n, 3) if n else None,
                       "verify_seconds_mean": round(sum(u["verify"] for u in us) / subs, 2) if subs else None,
                       "coverage_time": round(len(timed) / n, 3) if n else None},
                   "reported": {}}
            for name, field, per in (("tokens", "tokens", "bytes_per_token"),
                                     ("compile_attempts", "attempts", "bytes_per_compile_attempt"),
                                     ("work_hours", "work", "bytes_per_work_hour")):
                have = [u for u in us if u[field] is not None]
                total = sum(u[field] for u in have)
                if field == "work":
                    total = total / 3600
                out["reported"][name] = round(total, 3) if have else None
                out["reported"][per] = round(sum(u["bytes"] for u in have) / total, 4) if have and total else None
                out["reported"]["coverage_" + name] = round(len(have) / n, 3) if n else None
            return out

        def grouped(field):
            groups = {}
            for u in units.values():
                groups.setdefault(u[field], []).append(u)
            rows = []
            for k, us in groups.items():
                row = {field: k, **summary(us)}
                if field == "model":
                    row["model_source"] = "measured" if all(u["source"] == "measured" for u in us) else "reported"
                rows.append(row)
            rows.sort(key=lambda r: -r["verified_bytes"])
            return rows

        out = {"definitions": {
            "work unit": "one contributor's claim of one function and every submission it led to",
            "bytes_per_hour": "verified bytes / hours from claim to last submission, over work units with a claim time",
            "bytes_per_submission": "verified bytes / submissions the verify host judged",
            "bytes_per_token": "reported: verified bytes / tokens in and out, over work units that reported tokens",
            "bytes_per_compile_attempt": "reported: verified bytes / local compile attempts, over units that reported them",
            "measured": "seen by the server", "reported": "said by the contributor, not checked",
            "unavailable": "null, with no estimate"},
            "overall": summary(units.values()), "by_route": grouped("route"), "by_model": grouped("model"),
            "by_band": grouped("band")}
        at, local = self._local_eff
        if self.local_efficiency and (not at or self.clock() - at > 600):
            try:
                local = self.local_efficiency()
            except Exception:       # the attempts store is the maintainer's; the dashboard goes on without it
                traceback.print_exc()
                local = None
            self._local_eff = (self.clock(), local)
        out["verify_host_scripts"] = local if local is not None else None
        out["unavailable"] = ["tokens of the verify host's scripts (they use none)",
                              "time per check on the verify host (the attempts store keeps when, not how long)"] + \
            ([] if units else ["every submission figure: no submissions yet"])
        return out

    def stats(self):
        s, now = self.store, self.clock()
        board = self.scoreboard()
        failures, rates = self.router.failures(s), self.router.rates(s)
        last = s.one("SELECT MAX(time) FROM submissions WHERE status = 'match' AND practice = 0")[0]
        board.update({
            "generated": now,
            "by_model": [dict(r, rate=round(r["matches"] / r["submissions"], 3) if r["submissions"] else None)
                         for r in s.all(
                "SELECT COALESCE(model, 'unknown') AS model, COUNT(*) AS submissions, "
                "SUM(status = 'match') AS matches, COALESCE(SUM(CASE WHEN status = 'match' THEN size END), 0) AS bytes, "
                "AVG(CASE WHEN status = 'match' THEN size END) AS mean_matched_size "
                "FROM submissions WHERE practice = 0 AND status NOT IN ('queued', 'refused') GROUP BY 1 ORDER BY 4 DESC")],
            "by_route": [{"route": r, "band": b, "submissions": n, "matches": m, "rate": round(m / n, 3)}
                         for (r, b), (n, m) in sorted(rates.items())],
            "open_by_route": self.router.breakdown(failures, rates, s.taken(now)),
            "recent": [dict(r) for r in s.all(
                "SELECT d.place AS place, u.size AS size, "
                "CASE WHEN p.anonymous THEN 'Anonymous contributor' ELSE d.login END AS login, "
                "COALESCE(u.model, 'unknown') AS model, "
                "d.time AS time, CASE WHEN i.place IS NOT NULL THEN 'integrated' WHEN h.place IS NOT NULL THEN 'held' "
                "ELSE 'waiting' END AS state FROM done d JOIN submissions u ON u.id = d.submission "
                "LEFT JOIN users p ON p.login = d.login "
                "LEFT JOIN integrated i ON i.place = d.place LEFT JOIN held h ON h.place = d.place "
                "ORDER BY d.time DESC LIMIT 25")],
            "integration": {r[0]: r[1] for r in s.all(
                "SELECT 'integrated', COUNT(*) FROM integrated UNION ALL SELECT 'held', COUNT(*) FROM held "
                "UNION ALL SELECT 'waiting', COUNT(*) FROM done WHERE place NOT IN (SELECT place FROM integrated) "
                "AND place NOT IN (SELECT place FROM held)")},
            "blockers": self.blockers()[:15],
            "parked": len(self.router.parked),
            "requeued": [dict(r) for r in s.all("SELECT place, time, why FROM requeue ORDER BY time DESC LIMIT 15")],
            "efficiency": self.efficiency(),
            "service": dict(self.service, now=now, last_verified_match=last,
                            submissions_last_hour=s.one("SELECT COUNT(*) FROM submissions WHERE time > ?", now - 3600)[0],
                            verify_failures_last_day=s.one("SELECT COUNT(*) FROM submissions WHERE status = 'error' "
                                                           "AND note LIKE 'verifier:%' AND time > ?", now - DAY)[0]),
        })
        return board
