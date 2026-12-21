"""task allocation, the learning loop and the dashboard's numbers, without a game: the claim
server's synthetic table (test_server.py), leads handed in by the test, a throwaway attempts
store.   python -m unittest server.test_route   (from the project's root)
"""
import random
import sqlite3
import tempfile
import unittest
from pathlib import Path

from server import route
from server.core import Core, Refused
from server.leases import LocalLeases, error_notes, near_misses, tried
from server.route import Router, base_route, blocker_of, blockers
from server.store import Store
from server.test_server import Base, Clock, Verifier, FUNCTIONS, MATCHED
from server.work import PRACTICE, Work

# 0x00100000 64 B, 0x00100040 256 B, 0x00100140 1024 B, DllX:0x00000180 64 B are open
LEADS = {
    "0x00100000": {"same_class": True},
    "0x00100040": {"same_slot": True},
    "DllX:0x00000180": {"same_code": True, "open_twins": ["0x00100000"]},
}


class RouteRules(unittest.TestCase):
    def test_lanes_by_size(self):
        self.assertEqual(base_route(12), "local")
        self.assertEqual(base_route(255), "local")                     # under 256 B: our own AI
        self.assertEqual(base_route(256), "economical")                # 256-511 B: low-cost AIs
        self.assertEqual(base_route(511), "economical")
        self.assertEqual(base_route(512), "advanced")                  # 512 B and up: top AIs
        self.assertEqual(base_route(900, near=1), "automation")        # the permuter's: a near miss

    def test_blockers_name_the_shared_work_and_skip_tool_defects(self):
        notes = [
            ("0x1", '"build/a.cpp", line 3: Error:  #1046: namespace "nn::nex" has no member class "BackEndServices"'),
            ("0x2", '"x.cpp", line 9: Error:  #1046: namespace "nn::nex" has no member class "BackEndServices"'),
            ("0x2", '"x.cpp", line 9: Error:  #1046: namespace "nn::nex" has no member class "BackEndServices"'),
            ("0x3", '"y.cpp", line 1: Error:  #135: class "a::Kid" has no member "m_10"'),
            ("0x4", '"y.cpp", line 1: Error:  #135: class "a::Kid" has no member "m_10"'),
            ("0x5", '"z.cpp", line 2: Error:  #302: function "a::Kid::Kid()" has already been defined'),
            ("0x6", '"z.cpp", line 2: Error:  #302: function "a::Kid::Kid()" has already been defined'),
            ("0x7", '"w.cpp", line 2: Error:  #20: identifier "v0" is undefined'),
            ("0x8", '"w.cpp", line 2: Error:  #20: identifier "v0" is undefined'),
            ("0x9", '"w.cpp", line 2: Error:  #135: class "only::One" has no member "x"'),
        ]
        self.assertIsNone(blocker_of(notes[5][1]))
        self.assertIsNone(blocker_of(notes[7][1]))          # a source's own local, not the project's
        rows = blockers(notes, sizes={"0x3": 500, "0x4": 100, "0x1": 40})
        self.assertEqual([(r["kind"], r["entity"]) for r in rows],
                         [("missing field", "a::Kid::m_10"), ("missing class", "nn::nex::BackEndServices")])
        self.assertEqual((rows[0]["open_bytes"], rows[0]["open_functions"]), (600, 2))
        self.assertEqual((rows[1]["functions"], rows[1]["attempts"], rows[1]["open_examples"]), (2, 3, ["0x1"]))
        self.assertNotIn("x.cpp", str(rows))                # no file of this machine


class Allocation(Base):
    def setUp(self):
        super().setUp()
        self.core.router = Router(self.core.work, LEADS.get)

    def test_order_is_identical_code_then_slot_then_class(self):
        r = self.core.router
        self.assertEqual(r.pick(list(self.core.work.open)),
                         ["DllX:0x00000180", "0x00100040", "0x00100000", "0x00100140"])
        self.assertEqual(r.route("0x00100040")[0], "economical")     # 256 B
        self.assertEqual(r.route("0x00100140")[0], "advanced")

    def test_a_claim_without_arguments_takes_the_best_and_says_its_route(self):
        self.user("ann")
        got = self.core.claim(self.u("ann"))["claimed"]
        self.assertEqual([(c["where"], c["route"]) for c in got], [("DllX:0x00000180", "local")])
        got = self.core.claim(self.u("ann"), route="advanced")["claimed"]
        self.assertEqual(got[0]["where"], "0x00100140")
        with self.assertRaises(Refused):
            self.core.claim(self.u("ann"), route="genius")

    def test_economical_takes_local_work_while_the_local_model_is_off(self):
        r = self.core.router
        self.assertFalse(route.LOCAL_MODEL_ON)
        self.assertEqual(route.takes("economical"), ("economical", "local"))
        self.assertEqual(route.takes("advanced"), ("advanced",))
        # its own route first (256 B), then the local work best first, never larger work
        self.assertEqual(r.pick(list(self.core.work.open), route="economical"),
                         ["0x00100040", "DllX:0x00000180", "0x00100000"])
        self.assertEqual(r.pick(list(self.core.work.open), route="local"), ["DllX:0x00000180", "0x00100000"])
        try:
            route.LOCAL_MODEL_ON = True
            self.assertEqual(r.pick(list(self.core.work.open), route="economical"), ["0x00100040"])
        finally:
            route.LOCAL_MODEL_ON = False

    def test_the_open_twin_of_someone_elses_claim_is_left_alone(self):
        self.user("ann"), self.user("bob")
        self.core.claim(self.u("ann"), where="DllX:0x180")
        with self.assertRaises(Refused):                    # band 0-64 holds only the twin now
            self.core.claim(self.u("bob"), band="0-64")
        self.assertNotIn("0x00100000", [c["where"] for c in self.core.claim(self.u("bob"), count=5)["claimed"]])
        self.core.giveup(self.u("ann"), "DllX:0x180")
        self.core.giveup(self.u("bob"), "0x00100040")
        self.assertEqual(self.core.claim(self.u("bob"), band="0-64", count=2)["claimed"][0]["where"], "DllX:0x00000180")

    def test_a_new_contributor_is_given_practice(self):
        self.user("new", tier=0)
        self.assertEqual(self.core.claim(self.u("new"))["claimed"][0]["band"], PRACTICE)

    def test_failures_move_a_function_up_and_rank_it_down(self):
        self.user("ann")
        self.verifier.next = {"status": "differ", "diffs": 4, "size": 64}
        self.core.claim(self.u("ann"), where="0x00100000")
        for _ in range(route.ESCALATE_AFTER):
            self.core.submit(self.u("ann"), "0x00100000", "```cpp\n// file: src/a.cpp\n```", model="m")
        fails = Router.failures(self.store)
        self.assertEqual(fails, {"0x00100000": 3})
        self.assertEqual(self.core.router.route("0x00100000", fails)[0], "economical")   # 64 B: local, one up
        self.assertLess(self.core.router.score("0x00100000", fails), self.core.router.score("0x00100140", fails))

    def test_a_route_that_keeps_failing_in_a_band_moves_up_for_everyone(self):
        rates = {("local", "0-64"): (route.MIN_SAMPLES, 0)}
        self.assertEqual(self.core.router.route("DllX:0x00000180", {}, rates)[0], "economical")
        rates = {("local", "0-64"): (route.MIN_SAMPLES, route.MIN_SAMPLES)}
        self.assertEqual(self.core.router.route("DllX:0x00000180", {}, rates)[0], "local")


class Learning(Base):
    def test_the_next_holder_sees_what_failed_but_not_who(self):
        self.user("ann"), self.user("bob")
        self.verifier.next = {"status": "error", "size": 64,
                              "note": '"E:/secret/build/x.cpp", line 4: Error:  #135: class "a" has no member "b"'}
        self.core.claim(self.u("ann"), where="0x00100000")
        self.core.submit(self.u("ann"), "0x00100000", "x", model="cheap-1")
        self.core.giveup(self.u("ann"), "0x00100000", reason="needs a::b's type")
        self.core.flag(self.u("ann"), "0x00100000", "0x00100000: e92d4010 push {r4, lr}")
        self.core.claim(self.u("bob"), where="0x00100000")
        h = self.core.packet(self.u("bob"), "0x00100000")["history"]
        self.assertEqual(h["submissions"][0]["status"], "error")
        self.assertEqual(h["submissions"][0]["model"], "cheap-1")
        self.assertNotIn("secret", str(h))
        self.assertEqual([n["text"] for n in h["notes"]], ["gave up: needs a::b's type"])
        self.assertIn("left_out", h)                        # the listing in the flag is not passed on
        self.assertNotIn("ann", str(h))

    def test_submissions_record_route_and_band_for_the_rates(self):
        self.user("ann")
        self.core.claim(self.u("ann"), where="0x00100040")
        self.core.submit(self.u("ann"), "0x00100040", "x", model="m")
        self.assertEqual(Router.rates(self.store), {("economical", "129-256"): (1, 1)})


class LocalStore(Base):
    """the verify host's attempts store: its leases, near misses, notes."""
    def setUp(self):
        super().setUp()
        self.path = Path(self.tmp.name) / "attempts.sqlite"
        d = sqlite3.connect(self.path)
        d.executescript("CREATE TABLE attempt (id INTEGER PRIMARY KEY, at REAL, version TEXT, where_ TEXT, func TEXT,"
                        " symbol TEXT, text TEXT, path TEXT, cc TEXT, flags TEXT, status TEXT, diffs INTEGER,"
                        " opens INTEGER, size INTEGER, tool TEXT, strategy TEXT, note TEXT);")
        d.executemany("INSERT INTO attempt (at, version, where_, func, status, diffs, strategy, note) VALUES (1,?,?,?,?,?,?,?)", [
            ("as-v1.4", "0x00100140", "code.bin:00100140", "differ", 1, "permute", None),
            ("as-v1.4", "0x00100140", "code.bin:00100140", "differ", 7, "family", None),
            ("as-v1.4", "0x180", "DllX:00000180", "error", None, None, 'Error:  #1046: namespace "q" has no member class "Z"'),
            ("or-v1.4", "0x00100000", "code.bin:00100000", "differ", 0, None, None),
        ])
        d.commit()
        d.close()
        self.leases = LocalLeases(self.path, "as-v1.4", self.clock)
        self.core.leases = self.leases

    def test_near_misses_go_to_automation_and_numbers_reach_the_packet(self):
        near = near_misses(self.path, "as-v1.4")
        self.assertEqual(near, {"0x00100140": 1})
        self.assertEqual(Router(self.core.work, None, near).route("0x00100140")[0], "automation")
        self.assertEqual(tried(self.path, "as-v1.4", "0x00100140"),
                         {"attempts": 2, "closest_words_differing": 1, "strategies": 2, "did_not_compile": 0})
        self.assertEqual(error_notes(self.path, "as-v1.4")[0][0], "DllX:0x00000180")

    def test_a_local_lease_and_a_server_claim_see_each_other(self):
        self.user("ann")
        d = sqlite3.connect(self.path)
        d.execute("CREATE TABLE IF NOT EXISTS claim (func TEXT, version TEXT, agent TEXT, at REAL, until REAL, note TEXT,"
                  " PRIMARY KEY (func, version))")
        d.execute("INSERT INTO claim VALUES ('code.bin:00100040', 'as-v1.4', 'runner', 0, ?, '')", (self.clock() + 99,))
        d.commit()
        d.close()
        with self.assertRaises(Refused):
            self.core.claim(self.u("ann"), where="0x00100040")
        self.assertNotIn("0x00100040", [c["where"] for c in self.core.claim(self.u("ann"), count=5)["claimed"]])
        self.assertEqual(self.leases.held(), {"0x00100040": "runner"})        # its own leases are not "held"
        d = sqlite3.connect(self.path)
        mine = d.execute("SELECT func FROM claim WHERE agent = 'server:ann' ORDER BY func").fetchall()
        d.close()
        self.assertEqual(len(mine), 3)
        self.core.giveup(self.u("ann"), "0x00100000")
        d = sqlite3.connect(self.path)
        self.assertEqual(d.execute("SELECT COUNT(*) FROM claim WHERE agent = 'server:ann'").fetchone()[0], 2)
        d.close()


class Numbers(Base):
    def test_stats_hold_only_what_happened(self):
        self.user("ann")
        s = self.core.stats()
        for k in ("ledger", "verified_here", "leaderboard", "by_model", "by_route", "open_by_route", "recent",
                  "integration", "blockers", "service", "by_day"):
            self.assertIn(k, s)
        self.assertEqual((s["by_model"], s["recent"], s["verified_here"]["functions"]), ([], [], 0))
        self.assertEqual(sum(r["functions"] for r in s["open_by_route"]), len(self.core.work.open))
        self.core.claim(self.u("ann"), where="0x00100000")
        self.core.submit(self.u("ann"), "0x00100000", "x", model="m-1")
        s = self.core.stats()
        self.assertEqual(s["by_model"][0]["model"], "m-1")
        self.assertEqual((s["by_model"][0]["matches"], s["by_model"][0]["rate"]), (1, 1.0))
        self.assertEqual(s["recent"][0]["place"], "0x00100000")
        self.assertEqual(s["integration"]["waiting"], 1)
        self.assertEqual(s["service"]["last_verified_match"], self.clock())

    def test_an_old_store_gains_the_new_columns(self):
        path = Path(self.tmp.name) / "old.sqlite"
        d = sqlite3.connect(path)
        d.execute("CREATE TABLE submissions (id INTEGER PRIMARY KEY AUTOINCREMENT, place TEXT NOT NULL, login TEXT NOT NULL,"
                  " time REAL NOT NULL, status TEXT NOT NULL, diffs INTEGER, size INTEGER, model TEXT, folder TEXT,"
                  " note TEXT, practice INTEGER NOT NULL DEFAULT 0)")
        d.commit()
        d.close()
        s = Store(path)
        self.assertTrue({"route", "band"} <= {r[1] for r in s.db.execute("PRAGMA table_info(submissions)")})
        s.db.close()


if __name__ == "__main__":
    unittest.main()
