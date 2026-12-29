"""the claim server without a game: a synthetic function table, a verifier that answers what
the test tells it, a GitHub that never leaves the process, and the real HTTP server on a
local port.   python -m unittest server.test_server   (from the project's root)
"""
import json
import random
import tempfile
import threading
import unittest
import urllib.error
import urllib.request
from pathlib import Path

from server.core import CLAIM_SECONDS, EXTEND_WINDOW, PRACTICE_TO_PROMOTE, TERMS_VERSION, Core, TIERS, Refused
from server.github import Join
from server.store import Store
from server.web import make_server
from server.work import PRACTICE, Work

FUNCTIONS = """module,start,end,body,mode,kind,name,class,slot,method,library
code.bin,00100000,00100040,64,arm,-,,,,,game
code.bin,00100040,00100140,256,arm,-,,,,,game
code.bin,00100140,00100540,1024,arm,-,,,,,game?
code.bin,00100540,00100544,4,arm,stub,,,,,import
code.bin,00100600,00100650,80,arm,-,,,,,game
code.bin,00100700,00100760,96,arm,-,,,,,game
DllX,00000180,000001C0,64,arm,-,,,,,game
code.bin,00100800,00100850,80,arm,-,,,,,game
code.bin,00100900,00100950,80,arm,-,,,,,game
code.bin,00100A00,00100A50,80,arm,-,,,,,game
code.bin,00100B00,00100B50,80,arm,-,,,,,game
code.bin,00100C00,00100C50,80,arm,-,,,,,game
"""
MATCHED = """where,symbol,source,key
0x00100600,sub_00100600,src/main/unsorted/sub_00100600.cpp,aa
0x00100700,sub_00100700,src/main/generated/tiny_000.cpp,bb
0x00100800,p0,src/main/unsorted/p0.cpp,c0
0x00100900,p1,src/main/unsorted/p1.cpp,c1
0x00100A00,p2,src/main/unsorted/p2.cpp,c2
0x00100B00,p3,src/main/unsorted/p3.cpp,c3
0x00100C00,p4,src/main/unsorted/p4.cpp,c4
"""


class Clock:
    now = 1_800_000_000.0

    def __call__(self):
        return self.now


class Verifier:
    def __init__(self):
        self.next, self.seen = {"status": "match", "diffs": 0, "size": 64, "folder": "build/x"}, []

    def __call__(self, sid, where, answer):
        self.seen.append((sid, where, answer))
        if isinstance(self.next, Exception):
            raise self.next
        return dict(self.next)


class FakeGitHub:
    def __init__(self):
        self.approved = False

    def device_code(self):
        return {"device_code": "dev", "user_code": "ABCD-1234", "verification_uri": "https://github.com/login/device",
                "expires_in": 900, "interval": 5}

    def token(self, device_code):
        return {"access_token": "t"} if self.approved else {"error": "authorization_pending"}

    def login(self, token):
        return "octo"


class Base(unittest.TestCase):
    def setUp(self):
        self.tmp = tempfile.TemporaryDirectory()
        d = Path(self.tmp.name)
        (d / "functions.csv").write_text(FUNCTIONS, encoding="utf-8")
        (d / "matched.csv").write_text(MATCHED, encoding="utf-8")
        self.clock, self.verifier = Clock(), Verifier()
        self.store = Store(d / "s.sqlite")
        self.core = Core(self.store, Work(d), self.verifier, self.clock, random.Random(1))

    def tearDown(self):
        self.store.db.close()
        self.tmp.cleanup()

    def user(self, login="ann", tier=1):
        key = self.store.new_key(login, TERMS_VERSION, True, self.clock())
        self.store.run("UPDATE users SET tier = ? WHERE login = ?", tier, login)
        return key

    def u(self, login="ann"):
        return self.store.user(login)


class NoticeTests(Base):
    def test_a_line_of_news_reaches_everybody_and_can_be_taken_away(self):
        from server.notice import Notice
        n = Notice(Path(self.tmp.name) / "server" / "notice.txt")
        self.core.notice = n.read
        self.user()
        self.user("bob")
        self.assertNotIn("notice", self.core.whoami(self.u()))
        line = "The small ones run out soon. The big ones count most now: ask your person if you may take them."
        n.write("  The small ones run out soon.\n The big ones count most now: ask your person if you may take them. ")
        self.assertEqual(self.core.whoami(self.u())["notice"]["text"], line)
        got = self.core.claim(self.u(), count=1)
        self.assertEqual(got["notice"]["text"], line)
        where = got["claimed"][0]["where"]
        self.assertIn("notice", self.core.packet(self.u(), where))          # once a day, for older copies of claim.py
        self.assertNotIn("notice", self.core.packet(self.u(), where))
        self.assertEqual(next(iter(self.core.whoami(self.u()))), "notice")  # first, so nobody cuts it off
        n.write("Read https://example.com/news today.")                      # a link is no path
        n.write("Something newer.")
        self.assertEqual(self.core.packet(self.u(), where)["notice"]["text"], "Something newer.")
        other = self.core.claim(self.u("bob"), count=1)["claimed"][0]["where"]
        self.assertIn("notice", self.core.packet(self.u("bob"), other))
        self.clock.now += 86400
        n.off()
        n.off()
        self.assertNotIn("notice", self.core.whoami(self.u()))

    def test_a_bad_notice_is_refused_and_a_broken_file_stops_nothing(self):
        from server.notice import Notice
        n = Notice(Path(self.tmp.name) / "notice.txt")
        for bad in ("", "  ", "x" * 301, "a\x1b[2Jb", "look in C:\\Users\\me", "see \\\\pc\\share", "key oras_abc"):
            with self.assertRaises(ValueError, msg=bad):
                n.write(bad)
        self.assertIsNone(n.read())
        n.path.write_bytes(b"\xff\xfe\x00")
        self.assertIsNone(n.read())
        self.core.notice = n.read
        self.user()
        self.assertNotIn("notice", self.core.whoami(self.u()))


class WorkTests(Base):
    def test_a_batch_of_changes_is_saved_once_or_not_at_all(self):
        from server.store import Store
        s = Store(":memory:")
        with s.batch():
            s.run("INSERT INTO requeue (place, time, why) VALUES ('a', 1, 'x')")
            with s.batch():                 # inside another one: no error, the outer one saves
                s.run("INSERT INTO requeue (place, time, why) VALUES ('b', 1, 'x')")
        with self.assertRaises(KeyError):
            with s.batch():
                s.run("DELETE FROM requeue")
                raise KeyError
        self.assertEqual(s.one("SELECT COUNT(*) FROM requeue")[0], 2)
        self.assertFalse(s.db.in_transaction)

    def test_nobody_gets_what_master_has_or_what_they_gave_up(self):
        self.user("ann", tier=1)
        w = self.core.work
        self.assertEqual(w.refresh("where,source\n0x00100000,src/a.cpp\n0x00999999,src/b.cpp\n"), 1)
        with self.assertRaisesRegex(Refused, "matched in the project already"):
            self.core.claim(self.u(), where="0x00100000")
        got = [c["where"] for c in self.core.claim(self.u(), count=9)["claimed"]]
        self.assertNotIn("0x00100000", got)
        self.core.giveup(self.u(), got[0])
        with self.assertRaises(Refused):                                  # held or given up: nothing is left
            self.core.claim(self.u(), count=9)
        self.assertEqual(self.core.claim(self.u(), where=got[0])["claimed"][0]["where"], got[0])    # asked for by name
        w.broken = frozenset(w.open)
        self.user("bob")
        with self.assertRaises(Refused):                                  # a size that cannot be right
            self.core.claim(self.u("bob"), band="65-128")
        with self.assertRaises(ValueError):
            w.refresh("<html>not found</html>")

    TOPICS = json.dumps({"topics": [
        {"id": "extra", "name": "Extra", "what": "a module", "needed": 2, "why": "w", "modules": ["DllX"], "classes": []},
        {"id": "first", "name": "First", "what": "a class", "needed": 1, "modules": [], "classes": ["a::"]},
        {"id": "rest", "name": "Rest", "needed": None, "modules": ["code.bin"], "classes": []}]})

    def test_work_can_be_asked_for_by_a_part_of_the_game(self):
        self.user("ann", tier=1)
        t = self.core.topics
        t.load(self.TOPICS)
        got = self.core.list_topics()
        self.assertEqual([x["id"] for x in got["topics"]], ["first", "extra", "rest"])        # needed first
        self.assertEqual(got["needed_now"], ["first", "extra"])
        extra = got["topics"][1]
        self.assertEqual((extra["open"], extra["free"]), (1, 1))
        self.assertEqual([c["where"] for c in self.core.claim(self.u(), topic="extra", count=9)["claimed"]], ["DllX:0x00000180"])
        with self.assertRaisesRegex(Refused, "another topic"):
            self.core.claim(self.u(), topic="dllx")                       # the same functions, by module
        with self.assertRaisesRegex(Refused, "no topic"):
            self.core.claim(self.u(), topic="battels")
        for bad in ('{"topics": []}', '[]', '{"topics": [{"id": "needed", "name": "x"}]}', '{"topics": [{"id": "ab", "name": "x", "modules": "DllX"}]}'):
            with self.assertRaises(ValueError):
                t.load(bad)
        self.assertEqual(len(t.list), 3)                                  # a bad file changes nothing

    def test_the_project_s_own_topics_are_sound(self):
        from server.topics import parse
        root = Path(__file__).resolve().parents[1]
        topics = parse((root / "config" / "topics.json").read_text(encoding="utf-8"))
        work = Work(root / "config" / "as-v1.4")
        modules = {m for m, _, _ in work.facts.values()}
        for t in topics:
            self.assertEqual([m for m in t["modules"] if m not in modules], [], t["id"])
            for c in t["classes"]:
                self.assertTrue(any(k.startswith(c) for _, k, _ in work.facts.values()), c)

    def test_a_verified_match_shows_at_once_and_where_it_is(self):
        self.user("ann", tier=1)
        where = "0x00100040"
        self.core.claim(self.u(), where=where)
        self.core.submit(self.u(), where, "x")
        s = self.core.stats()
        self.assertEqual((s["fresh"]["functions"], s["recent"][0]["state"]), (1, "waiting"))
        self.core.work.refresh(f"where,source\n{where},a.cpp\n")
        s = self.core.stats()
        self.assertEqual((s["fresh"]["functions"], s["recent"][0]["state"]), (0, "project"))

    def test_a_close_try_is_shared_and_never_a_strike(self):
        self.user("ann", tier=1)
        self.user("bob", tier=1)
        where = "0x00100040"
        self.core.best = lambda w: {"words_differing": 3, "day": "2026-12-27", "text": "int f() { return 1; }"}
        self.core.claim(self.u(), where=where)
        self.verifier.next = {"status": "differ", "diffs": 3, "size": 256, "note": "3 words differ", "tricks": []}
        got = self.core.submit(self.u(), where, "x", near=True)
        self.assertTrue(got["shared"])
        self.assertEqual((self.u()["strikes"], self.core._since("ann", 86400, failed=True)), (0, 0))
        self.assertEqual([c["where"] for c in self.core.claim(self.u("bob"), topic="almost-done")["claimed"]], [where])
        self.assertEqual(self.core.packet(self.u("bob"), where)["closest_try"]["words_differing"], 3)
        self.verifier.next = {"status": "match", "diffs": 0, "size": 256, "note": None, "tricks": []}
        self.assertTrue(self.core.submit(self.u("bob"), where, "x", near=True)["counted"])     # closer than they thought

    def test_a_check_in_another_thread_is_recorded(self):
        import sqlite3
        import types
        from server.verify import own_connections
        path = str(Path(self.tmp.name) / "a.sqlite")
        store = types.SimpleNamespace(_db=None)

        def one():                      # as tools/attempts.py: one connection a process
            if store._db is None:
                store._db = sqlite3.connect(path)
                store._db.execute("CREATE TABLE IF NOT EXISTS t (x)")
            return store._db
        store.db = one
        own_connections(store)
        own_connections(store)          # twice does no harm
        store.db().execute("SELECT * FROM t").fetchall()
        failed = []

        def work():
            try:
                with store.db() as d:
                    d.execute("INSERT INTO t VALUES (1)")
            except sqlite3.Error as e:
                failed.append(e)
            store.db().close()
        t = threading.Thread(target=work)
        t.start()
        t.join()
        self.assertEqual(failed, [])
        self.assertEqual(store.db().execute("SELECT COUNT(*) FROM t").fetchone()[0], 1)
        store.db().close()

    def test_open_practice_and_what_is_left_out(self):
        w = self.core.work
        self.assertEqual(sorted(w.open), ["0x00100000", "0x00100040", "0x00100140", "DllX:0x00000180"])
        self.assertEqual(list(w.practice)[0], "0x00100600")
        self.assertEqual(len(w.practice), 6)      # hand-written and matched; the generated one is not
        self.assertEqual(w.get("dllx:0x180"), None)             # a module's name is spelled as the table spells it
        self.assertEqual(w.get("DllX:0x180")["band"], "0-64")
        self.assertEqual((w.matched_bytes, w.total_bytes), (176 + 400, 64 + 256 + 1024 + 80 + 96 + 64 + 400))


class ClaimTests(Base):
    def test_a_claim_is_one_holder_until_it_expires(self):
        self.user("ann"), self.user("bob")
        got = self.core.claim(self.u("ann"), where="0x100040")
        self.assertEqual(got["claimed"][0]["where"], "0x00100040")
        with self.assertRaises(Refused):
            self.core.claim(self.u("bob"), where="0x00100040")
        self.clock.now += got["claimed"][0]["minutes"] * 60 + 1
        self.assertEqual(self.core.claim(self.u("bob"), where="0x00100040")["claimed"][0]["band"], "129-256")

    def test_a_claim_lasts_by_route(self):
        self.user("ann"), self.user("new", tier=0)
        minutes = {c["where"]: c["minutes"] for w in ("0x00100000", "0x00100040", "0x00100140")
                   for c in self.core.claim(self.u("ann"), where=w)["claimed"]}
        self.assertEqual(minutes, {"0x00100000": 120, "0x00100040": 360, "0x00100140": 1440})
        practice = self.core.claim(self.u("new"), band=PRACTICE)
        self.assertEqual(practice["claimed"][0]["minutes"], CLAIM_SECONDS // 60)

    def test_extend_only_in_the_last_hour_and_only_your_own(self):
        self.user("ann"), self.user("bob")
        self.core.claim(self.u("ann"), where="0x00100040")              # economical: 6 hours
        with self.assertRaises(Refused):
            self.core.extend(self.u("ann"), "0x00100040")               # too early
        self.assertFalse(self.core.whoami(self.u("ann"))["claims"][0]["may_extend"])
        self.clock.now += 6 * 3600 - EXTEND_WINDOW + 1
        self.assertTrue(self.core.whoami(self.u("ann"))["claims"][0]["may_extend"])
        with self.assertRaises(Refused):
            self.core.extend(self.u("bob"), "0x00100040")               # not bob's
        self.assertEqual(self.core.extend(self.u("ann"), "0x00100040"), {"extended": "0x00100040", "minutes": 360})
        self.clock.now += 5 * 3600                                      # past the first end, inside the renewed one
        self.assertEqual(self.store.holder("0x00100040", self.clock()), "ann")
        self.clock.now += 3600 + 1
        self.assertIsNone(self.store.holder("0x00100040", self.clock()))
        with self.assertRaises(Refused):
            self.core.extend(self.u("ann"), "0x00100040")               # expired: claim it again instead

    def test_a_claim_is_not_renewed_for_days_without_a_try(self):
        self.user("ann")
        self.core.claim(self.u("ann"), where="0x00100140")              # advanced: 24 hours
        self.clock.now += 24 * 3600 - 60
        self.core.extend(self.u("ann"), "0x00100140")
        self.clock.now += 24 * 3600 - 60
        with self.assertRaises(Refused) as e:
            self.core.extend(self.u("ann"), "0x00100140")
        self.assertIn("sent nothing", str(e.exception))
        self.store.run("INSERT INTO submissions (place, login, time, status) VALUES ('0x00100000', 'ann', ?, 'differ')", self.clock())
        self.core.extend(self.u("ann"), "0x00100140")

    def test_guests_together_hold_only_so_much(self):
        from unittest import mock
        self.user("guest~a"), self.user("guest~b"), self.user("ann")
        with mock.patch("server.core.GUEST_CLAIMS", 2):
            self.assertEqual(len(self.core.claim(self.u("guest~a"), count=5)["claimed"]), 2)
            with self.assertRaises(Refused):
                self.core.claim(self.u("guest~b"))
            self.core.claim(self.u("ann"))

    def test_junk_sent_as_a_close_try_counts_as_failed(self):
        self.user("ann")
        for status in ("refused", "error", "differ"):
            self.store.run("INSERT INTO submissions (place, login, time, status, near) VALUES ('0x00100000', 'ann', ?, ?, '1')",
                           self.clock(), status)
        self.assertEqual(self.core._since("ann", 86400, failed=True), 2)

    def test_the_limits_count_an_ipv6_line_once(self):
        from server.web import one_line
        self.assertEqual(one_line("2001:db8:1:2::1"), one_line("2001:db8:1:2:ffff::9"))
        self.assertNotEqual(one_line("2001:db8:1:2::1"), one_line("2001:db8:1:3::1"))
        self.assertEqual([one_line(a) for a in ("203.0.113.7", "::ffff:203.0.113.7", "::1", "x")],
                         ["203.0.113.7", "203.0.113.7", "::1", "x"])

    def test_a_band_claim_takes_free_functions_up_to_the_tier_limit(self):
        self.user("ann")
        got = self.core.claim(self.u("ann"), band="0-64", count=9)
        self.assertEqual(sorted(c["where"] for c in got["claimed"]), ["0x00100000", "DllX:0x00000180"])
        with self.assertRaises(Refused):
            self.core.claim(self.u("ann"), band="0-64")         # nothing free there

    def test_tier_0_claims_practice_only(self):
        self.user("new", tier=0)
        with self.assertRaises(Refused):
            self.core.claim(self.u("new"), band="0-64")
        with self.assertRaises(Refused):
            self.core.claim(self.u("new"), where="0x00100000")
        self.assertEqual(self.core.claim(self.u("new"), band=PRACTICE)["claimed"][0]["band"], PRACTICE)

    def test_an_import_stub_or_an_unknown_address_is_not_claimable(self):
        self.user("ann")
        for where in ("0x00100540", "0x00999999", "0x00100700"):
            with self.assertRaises(Refused):
                self.core.claim(self.u("ann"), where=where)

    def test_old_terms_cannot_claim(self):
        self.user("ann")
        self.store.run("UPDATE users SET terms = 'old' WHERE login = 'ann'")
        with self.assertRaises(Refused):
            self.core.claim(self.u("ann"), band="0-64")


class SubmitTests(Base):
    def test_a_match_counts_once_and_is_never_handed_out_again(self):
        self.user("ann"), self.user("bob")
        self.core.claim(self.u("ann"), where="0x00100000")
        out = self.core.submit(self.u("ann"), "0x00100000", "```cpp\n// file: src/a.cpp\n```", model="fable")
        self.assertEqual((out["status"], out["counted"]), ("match", True))
        self.assertEqual((self.u("ann")["matches"], self.u("ann")["bytes"]), (1, 64))
        with self.assertRaises(Refused):
            self.core.claim(self.u("bob"), where="0x00100000")
        board = self.core.scoreboard()
        self.assertEqual(board["verified_here"], {"functions": 1, "bytes": 64})
        self.assertEqual(board["by_model"][0]["model"], "fable")
        self.assertEqual(board["leaderboard"][0]["login"], "ann")

    def test_only_the_holder_submits(self):
        self.user("ann"), self.user("bob")
        self.core.claim(self.u("ann"), where="0x00100000")
        with self.assertRaises(Refused):
            self.core.submit(self.u("bob"), "0x00100000", "x")
        self.assertEqual(self.verifier.seen, [])

    def test_a_failed_verification_is_a_strike_and_keeps_the_claim(self):
        self.user("ann")
        self.core.claim(self.u("ann"), where="0x00100000")
        self.verifier.next = {"status": "differ", "diffs": 3, "size": 64}
        out = self.core.submit(self.u("ann"), "0x00100000", "x")
        self.assertEqual((out["status"], out["counted"]), ("differ", False))
        self.assertEqual((self.u("ann")["strikes"], self.u("ann")["matches"]), (1, 0))
        self.assertEqual(self.store.holder("0x00100000", self.clock()), "ann")

    def test_a_refused_answer_and_a_verifier_failure_are_not_strikes(self):
        self.user("ann")
        self.core.claim(self.u("ann"), where="0x00100000")
        self.verifier.next = {"status": "refused", "note": "no `// file:` line"}
        self.assertEqual(self.core.submit(self.u("ann"), "0x00100000", "x")["status"], "refused")
        self.verifier.next = RuntimeError("armcc is gone")
        with self.assertRaises(Refused):
            self.core.submit(self.u("ann"), "0x00100000", "x")
        self.assertEqual(self.u("ann")["strikes"], 0)

    def test_practice_promotes_and_does_not_count(self):
        self.user("new", tier=0)
        self.core.claim(self.u("new"), where="0x00100600")      # one it leaves
        for n in range(PRACTICE_TO_PROMOTE):
            where = "0x%08X" % (0x00100800 + 0x100 * n)
            self.core.claim(self.u("new"), where=where)
            out = self.core.submit(self.u("new"), where, "x")
            self.assertFalse(out["counted"])
        self.assertEqual(out["promoted_to"], 1)
        self.assertEqual(self.store.claims_of("new", self.clock()), [])
        self.assertEqual((self.u("new")["tier"], self.u("new")["matches"], self.u("new")["practice"]), (1, 0, 5))
        self.assertEqual(self.core.scoreboard()["verified_here"]["functions"], 0)

    def test_the_same_practice_function_promotes_once(self):
        self.user("new", tier=0)
        for _ in range(3):
            self.core.claim(self.u("new"), where="0x00100600")
            self.core.submit(self.u("new"), "0x00100600", "x")
        self.assertEqual(self.u("new")["practice"], 1)

    def test_giving_up_releases_and_never_strikes(self):
        self.user("ann")
        self.core.claim(self.u("ann"), where="0x00100000")
        self.core.giveup(self.u("ann"), "0x00100000", reason="needs a field of the class at +0x40")
        self.assertEqual(self.u("ann")["strikes"], 0)
        self.assertIsNone(self.store.holder("0x00100000", self.clock()))
        self.assertEqual(self.store.one("SELECT text FROM flags")[0], "gave up: needs a field of the class at +0x40")

    def test_the_daily_failure_limit_stops_submissions(self):
        self.user("ann")
        self.core.claim(self.u("ann"), where="0x00100000")
        self.verifier.next = {"status": "differ", "diffs": 1, "size": 64}
        for _ in range(TIERS[1]["failures"]):
            self.core.submit(self.u("ann"), "0x00100000", "x")
            self.store.run("UPDATE claims SET until = until + 10")
        with self.assertRaises(Refused):
            self.core.submit(self.u("ann"), "0x00100000", "x")


class JoinTests(Base):
    def test_a_join_needs_both_confirmations_and_gives_the_key_once(self):
        gh = FakeGitHub()
        join = Join(self.store, gh, self.clock)
        with self.assertRaises(Refused):
            join.start(accept_terms=True)
        started = join.start(accept_terms=True, owns_copy=True)
        self.assertEqual(started["user_code"], "ABCD-1234")
        self.clock.now += 6
        self.assertEqual(join.poll(started["poll"])["status"], "pending")
        gh.approved = True
        self.assertEqual(join.poll(started["poll"])["status"], "pending")    # polled again too soon
        self.clock.now += 6
        done = join.poll(started["poll"])
        self.assertEqual((done["status"], done["login"]), ("joined", "octo"))
        self.assertEqual(self.store.user_of(done["key"])["login"], "octo")
        self.assertEqual(self.store.user("octo")["tier"], 0)
        with self.assertRaises(Refused):
            join.poll(started["poll"])
        self.assertNotIn(done["key"], [str(v) for r in self.store.all("SELECT * FROM users") for v in tuple(r)])

    def test_a_guest_joins_without_github_and_can_get_a_name_later(self):
        gh = FakeGitHub()
        join = Join(self.store, gh, self.clock)
        with self.assertRaises(Refused):
            join.guest(accept_terms=True)
        got = join.guest(accept_terms=True, owns_copy=True)
        guest = self.store.user_of(got["key"])
        self.assertTrue(guest["anonymous"])
        self.store.run("UPDATE users SET tier = 1, practice = 5 WHERE login = ?", guest["login"])
        where = "0x00100040"
        self.core.claim(self.store.user(guest["login"]), where=where)
        self.core.submit(self.store.user(guest["login"]), where, "x")
        s = self.core.stats()
        self.assertEqual((s["leaderboard"][0]["login"], s["recent"][0]["login"], s["fresh"]["by_login"][0]["login"]),
                         ("Anonymous contributor",) * 3)
        self.assertNotIn("guest~", json.dumps(s))
        self.store.run("UPDATE users SET matches = 500 WHERE login = ?", guest["login"])
        self.assertIsNone(self.core._promote(guest["login"]))           # no higher without GitHub
        self.assertIn("GitHub", self.core.whoami(self.store.user(guest["login"]))["next_tier"])
        started = join.start(accept_terms=True, owns_copy=True)
        gh.approved = True
        self.clock.now += 6
        done = join.poll(started["poll"], guest=got["key"])
        self.assertEqual((done["login"], done["moved"], self.store.user("octo")["matches"]), ("octo", 500, 500))
        self.assertIsNone(self.store.user_of(got["key"]))
        self.assertEqual(self.store.one("SELECT login FROM done")[0], "octo")
        self.assertEqual(self.store.adopt(done["key"], "ann"), 0)       # only a guest's work moves
        with self.assertRaises(Refused):
            Join(self.store, gh, self.clock, guests=False).guest(True, True)

    def test_joining_is_closed_without_a_github_app(self):
        with self.assertRaises(Refused):
            Join(self.store, None, self.clock).start(accept_terms=True, owns_copy=True)


class WebTests(Base):
    def setUp(self):
        super().setUp()
        self.srv = make_server(self.core, Join(self.store, FakeGitHub(), self.clock), port=0)
        self.base = "http://127.0.0.1:%d" % self.srv.server_address[1]
        threading.Thread(target=self.srv.serve_forever, daemon=True).start()
        self.key = self.user("ann")

    def tearDown(self):
        self.srv.shutdown()
        self.srv.server_close()
        super().tearDown()

    def call(self, path, doc=None, key=None, method=None):
        req = urllib.request.Request(self.base + path, None if doc is None else json.dumps(doc).encode(),
                                     {"Content-Type": "application/json"}, method=method)
        if key:
            req.add_header("Authorization", "Bearer " + key)
        try:
            with urllib.request.urlopen(req, timeout=10) as r:
                body = r.read()
                return r.status, json.loads(body) if body else None
        except urllib.error.HTTPError as e:
            return e.code, json.loads(e.read() or b"null")

    def test_rest_claim_packet_submit(self):
        self.assertEqual(self.call("/v1/claim", {"where": "0x00100000"})[0], 401)
        self.assertEqual(self.call("/v1/claim", {"where": "0x00100000"}, "oras_wrong")[0], 401)
        code, got = self.call("/v1/claim", {"where": "0x00100000"}, self.key)
        self.assertEqual((code, got["claimed"][0]["size"]), (200, 64))
        code, packet = self.call("/v1/packet", {"where": "0x00100000"}, self.key)
        self.assertEqual((code, packet["symbol"]), (200, "sub_00100000"))
        code, out = self.call("/v1/submit", {"where": "0x00100000", "answer": "x", "model": "m"}, self.key)
        self.assertEqual((code, out["status"]), (200, "match"))
        code, board = self.call("/v1/scoreboard")
        self.assertEqual((code, board["verified_here"]["functions"]), (200, 1))

    def test_rest_refuses_what_a_tool_does_not_take(self):
        self.assertEqual(self.call("/v1/claim", {"where": "0x00100000", "seconds": 999999}, self.key)[0], 400)
        self.assertEqual(self.call("/v1/claim", {"count": "many", "band": "0-64"}, self.key)[0], 400)
        self.assertEqual(self.call("/v1/packet", {}, self.key)[0], 400)
        self.assertEqual(self.call("/v1/nothing", {}, self.key)[0], 404)
        self.assertEqual(self.call("/v1/_tier", {}, self.key)[0], 404)

    def test_a_blocked_key_is_no_key(self):
        self.store.run("UPDATE users SET blocked = 1 WHERE login = 'ann'")
        self.assertEqual(self.call("/v1/whoami", {}, self.key)[0], 401)

    def test_join_over_rest(self):
        code, started = self.call("/v1/join", {"accept_terms": True, "owns_copy": True})
        self.assertEqual((code, started["user_code"]), (200, "ABCD-1234"))
        self.assertEqual(self.call("/v1/join", {"accept_terms": True})[0], 400)
        self.assertEqual(self.call("/v1/terms")[1]["version"], TERMS_VERSION)

    def test_mcp_lists_and_calls_the_same_tools(self):
        def rpc(method, params=None, key=self.key, rid=1):
            return self.call("/mcp", {"jsonrpc": "2.0", "id": rid, "method": method, "params": params or {}}, key)
        code, init = rpc("initialize", {"protocolVersion": "2025-03-26", "capabilities": {}}, key=None)
        self.assertEqual((code, init["result"]["protocolVersion"]), (200, "2025-03-26"))
        self.assertEqual(self.call("/mcp", {"jsonrpc": "2.0", "method": "notifications/initialized"})[0], 202)
        names = [t["name"] for t in rpc("tools/list", key=None)[1]["result"]["tools"]]
        self.assertEqual(names, ["whoami", "list_bands", "list_topics", "claim", "packet", "submit", "extend", "giveup", "flag",
                                 "name_task", "name_answer", "name_skip", "message_maintainers"])
        self.assertEqual(rpc("tools/call", {"name": "claim", "arguments": {"band": "0-64"}}, key=None)[0], 401)
        code, out = rpc("tools/call", {"name": "claim", "arguments": {"band": "513-1024"}})
        got = json.loads(out["result"]["content"][0]["text"])
        self.assertEqual((out["result"]["isError"], got["claimed"][0]["where"]), (False, "0x00100140"))
        code, out = rpc("tools/call", {"name": "claim", "arguments": {"band": "nope"}})
        self.assertTrue(out["result"]["isError"])
        self.assertEqual(rpc("tools/call", {"name": "scoreboard"})[1]["error"]["code"], -32602)


if __name__ == "__main__":
    unittest.main()
