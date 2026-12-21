"""efficiency, blockers and requeueing, the automation route, the guard, limits, the public
gate and the sandbox. game-free but for the sandbox test, which needs Windows only.

    python -m unittest server.test_platform   (from the project's root)
"""
import json
import os
import sys
import tempfile
import time
import unittest
import urllib.error
import urllib.request
from pathlib import Path
from threading import Thread

from server import guard, security
from server.core import PARK_AFTER, Refused
from server.route import Router, base_route, blocker_of, instruction_blockers
from server.test_server import Base
from server.web import Limits, make_server
from server.github import Join

PRAC = "0x00100600"
OPEN64, OPEN256 = "0x00100000", "0x00100040"
NOTE = '"src/main/x.cpp", line 4: Error:  #135: class "app::Foo" has no member "m_10"'


class GuardTests(unittest.TestCase):
    def test_include_tricks_are_refused(self):
        for text, refused in security.GUARD_CASES:
            with self.subTest(text=text):
                self.assertEqual(bool(guard.source_problems(text)), refused, guard.source_problems(text))

    def test_an_answer_in_a_fence_is_read_inside_it(self):
        ok = "```cpp\n// file: src/main/a.cpp\n#include \"app/A.h\"\n//! 0x1 f\nint f() { return 0; }\n```\n"
        self.assertIsNone(guard.source_problems(ok))
        self.assertIn("macro", guard.source_problems(ok.replace('#include "app/A.h"', "#define H <x.h>\n#include H")))

    def test_a_define_may_continue_a_directive_may_not(self):
        self.assertIsNone(guard.source_problems("#define A(x) \\\n  ((x) + 1)\nint f() { return A(1); }\n"))
        self.assertTrue(guard.source_problems('#include \\\n "x.h"\n'))

    def test_notes_keep_messages_about_the_answer_only(self):
        log = ('"E:/p/orig/as-v1.4/exheader.bin", line 1: Error:  #77: this declaration has no storage class\n'
               "  sango-2\x00\x03\x07 \n")
        self.assertNotIn("sango", guard.safe_note(log))
        self.assertIn("outside the answer", guard.safe_note(log))
        self.assertEqual(guard.safe_note(NOTE), NOTE)
        self.assertEqual(guard.safe_note("3 words differ from the game's"), "3 words differ from the game's")
        self.assertNotIn("\x00", guard.safe_note('"src/a.cpp", line 2: Error: #20: identifier "\x01x" is undefined'))


class EfficiencyTests(Base):
    def test_measured_and_reported_kept_apart(self):
        self.user("ann")
        self.core.claim(self.u("ann"), where=OPEN64)
        self.clock.now += 1800                           # half an hour from claim to the first answer
        self.verifier.next = {"status": "differ", "diffs": 3, "size": 64, "folder": "b"}
        self.core.submit(self.u("ann"), OPEN64, "a", model="m1", tokens_in=1000, tokens_out=200, compile_attempts=4)
        self.clock.now += 1800
        self.verifier.next = {"status": "match", "diffs": 0, "size": 64, "folder": "b"}
        self.core.submit(self.u("ann"), OPEN64, "b", model="m1", tokens_in=500, tokens_out=100, compile_attempts=2)
        e = self.core.efficiency()
        o = e["overall"]
        self.assertEqual((o["work_units"], o["submissions"], o["matches"], o["verified_bytes"]), (1, 2, 1, 64))
        self.assertEqual(o["measured"]["claim_to_submit_hours"], 1.0)
        self.assertEqual(o["measured"]["bytes_per_hour"], 64.0)
        self.assertEqual(o["measured"]["bytes_per_submission"], 32.0)
        self.assertEqual(o["reported"]["tokens"], 1800)
        self.assertEqual(o["reported"]["bytes_per_token"], round(64 / 1800, 4))
        self.assertEqual(o["reported"]["bytes_per_compile_attempt"], round(64 / 6, 4))
        self.assertEqual(o["reported"]["coverage_tokens"], 1.0)
        self.assertIsNone(o["reported"]["work_hours"])          # not reported: null, never estimated
        self.assertEqual(e["by_model"][0]["model_source"], "reported")
        self.assertIn("by_route", self.core.stats()["efficiency"])

    def test_reported_numbers_are_checked(self):
        self.user("ann")
        self.core.claim(self.u("ann"), where=OPEN64)
        for bad in ({"tokens_in": -1}, {"compile_attempts": True}, {"seconds": "1"}):
            with self.assertRaises(Refused):
                self.core.submit(self.u("ann"), OPEN64, "a", **bad)

    def test_a_tricky_include_is_refused_without_a_strike_or_a_compile(self):
        self.user("ann")
        self.core.claim(self.u("ann"), where=OPEN64)
        r = self.core.submit(self.u("ann"), OPEN64, '#define F "C:/orig/x"\n#include F\n')
        self.assertEqual(r["status"], "refused")
        self.assertEqual(self.verifier.seen, [])
        self.assertEqual(self.u("ann")["strikes"], 0)


class BlockerTests(Base):
    def fail(self, login, where, note=NOTE, n=1):
        self.verifier.next = {"status": "error", "diffs": 0, "size": 0, "folder": "b", "note": note}
        for _ in range(n):
            self.core.submit(self.u(login), where, "x")
            self.clock.now += 10

    def test_categories(self):
        self.assertEqual(blocker_of(NOTE), ("missing field", "app::Foo::m_10"))
        self.assertEqual(blocker_of("no flag set 'fpreg2' in flagsets.txt"), ("compiler configuration", "fpreg2"))
        self.assertEqual(blocker_of('"a.cpp", line 1: Error:  #70: incomplete type "app::Bar" is not allowed'),
                         ("incomplete class", "app::Bar"))

    def test_parked_after_repeated_failures_then_requeued_when_resolved(self):
        self.user("ann"), self.user("bob")
        self.core.claim(self.u("ann"), where=OPEN64)
        self.core.claim(self.u("bob"), where=OPEN256)
        self.fail("ann", OPEN64, n=PARK_AFTER)
        self.fail("bob", OPEN256, n=1)
        rows = self.core.refresh_blockers()
        self.assertEqual([(r["kind"], r["category"], r["functions"]) for r in rows], [("missing field", "structure", 2)])
        self.assertEqual(self.core.router.parked, {OPEN64})
        self.assertEqual(rows[0]["parked"], 1)
        self.core.giveup(self.u("ann"), OPEN64)
        self.assertNotIn(OPEN64, [c["where"] for c in self.core.claim(self.u("ann"), band="0-64", count=5)["claimed"]])
        # a later submission at bob's function compiles past it: resolved, both back, failures forgotten
        self.verifier.next = {"status": "differ", "diffs": 2, "size": 256, "folder": "b"}
        self.core.submit(self.u("bob"), OPEN256, "y")
        self.core.refresh_blockers()
        state = self.store.one("SELECT resolved, how FROM blockers")
        self.assertIsNotNone(state["resolved"])
        self.assertIn("compiled past it", state["how"])
        self.assertEqual(self.core.router.parked, set())
        self.assertEqual({r[0] for r in self.store.all("SELECT place FROM requeue")}, {OPEN64, OPEN256})
        self.assertNotIn(OPEN64, Router.failures(self.store))
        p = self.core.packet(self.u("bob"), OPEN256)
        self.assertEqual(p["blockers"][0]["state"], "resolved")

    def test_a_maintainer_resolves_and_reopens(self):
        self.user("ann")
        self.core.claim(self.u("ann"), where=OPEN64)
        self.fail("ann", OPEN64, n=2)
        self.store.run("INSERT INTO blockers (kind, entity, category, first_seen, last_seen) VALUES "
                       "('missing field', 'app::Foo::m_10', 'structure', 0, 0)")
        self.store.run("INSERT INTO blocker_members VALUES ('missing field', 'app::Foo::m_10', ?, 1)", OPEN64)
        self.assertEqual(self.core.resolve_blocker("missing field", "app::Foo::m_10"), [OPEN64])
        self.assertEqual(self.core.resolve_blocker("missing field", "app::Foo::m_10"), [])     # once
        self.assertEqual(self.core.reopen_blocker("missing field", "app::Foo::m_10"), 1)

    def test_instruction_blockers_group_near_misses_by_class(self):
        near = {"a": 2, "b": 5, "c": 1, "d": 3, "e": 40}
        classes = dict.fromkeys("abcde", "app::Proc")
        rows = instruction_blockers(near, classes, dict.fromkeys("abcde", 100))
        self.assertEqual((rows[0]["entity"], rows[0]["functions"], rows[0]["open_bytes"]), ("app::Proc", 4, 400))


class AutomationRouteTests(Base):
    def test_strategy_targets_are_automation_until_the_lane_fails_there(self):
        r = Router(self.core.work, strategy={OPEN256})
        self.core.router = r
        self.assertEqual(r.route(OPEN256)[0], "automation")
        self.assertNotIn(OPEN256, r.pick(list(self.core.work.open)))            # never handed out by default
        self.store.run("INSERT INTO submissions (place, login, time, status, practice, route, model_source) "
                       "VALUES (?, 'automation', ?, 'differ', 0, 'automation', 'measured')", OPEN256, self.clock())
        r.automation_failed = Router.exhausted(self.store)
        self.assertEqual(r.route(OPEN256)[0], base_route(self.core.work.open[OPEN256]["size"]))   # its size's route

    def test_measured_submissions_are_labelled(self):
        from server import automate
        user = automate.contributor(self.store)
        self.core.claim(user, where=OPEN64)
        self.core.submit(user, OPEN64, "a", model="scripts:strategies.py/inline-bases", compile_attempts=7, measured=True)
        row = self.store.one("SELECT route, model_source, compile_attempts FROM submissions")
        self.assertEqual(tuple(row), ("automation", "measured", 7))
        self.assertEqual(self.core.efficiency()["by_model"][0]["model_source"], "measured")

    def test_the_lane_never_runs_the_local_model(self):
        from server import automate
        self.assertFalse(automate.LOCAL_MODEL)
        argv = " ".join(" ".join(a) for _, a in automate.steps(Path("."), Path("."), Path("l"), Path("n"), 1, "t"))
        self.assertNotIn("local_match", argv)


class LimitTests(unittest.TestCase):
    def test_bucket_and_ban(self):
        t = [0.0]
        lim = Limits(requests=(60, 2), badkey=(60, 2), ban_seconds=100, clock=lambda: t[0])
        self.assertIsNone(lim.take("requests", "a"))
        self.assertIsNone(lim.take("requests", "a"))
        self.assertIsNotNone(lim.take("requests", "a"))
        self.assertIsNone(lim.take("requests", "b"))           # per address
        t[0] += 1
        self.assertIsNone(lim.take("requests", "a"))           # one a second comes back
        lim.take("badkey", "a"), lim.take("badkey", "a")
        self.assertEqual(lim.take("badkey", "a"), 100)
        self.assertIsNotNone(lim.take("requests", "a"))         # banned for everything
        t[0] += 101
        self.assertIsNone(lim.take("requests", "a"))

    def test_polling_while_a_person_approves_is_not_refused(self):
        """claim.py polls every 6 s; a person may take minutes on GitHub."""
        t = [0.0]
        lim = Limits(clock=lambda: t[0])
        self.assertIsNone(lim.take("join", "a"))
        for _ in range(50):                                    # five minutes of polls
            t[0] += 6
            self.assertIsNone(lim.take("poll", "a"))
        for _ in range(3):                                     # the polls left starting a join alone
            self.assertIsNone(lim.take("join", "a"))
        self.assertIsNotNone(lim.take("join", "a"))            # starting joins stays tight


class HttpLimitTests(Base):
    def test_429_and_reported_fields_over_rest(self):
        srv = make_server(self.core, Join(self.store, None), "127.0.0.1", 0, limits=Limits(requests=(60, 5)))
        Thread(target=srv.serve_forever, daemon=True).start()
        base = f"http://127.0.0.1:{srv.server_address[1]}"
        key = self.user("ann")
        self.core.claim(self.u("ann"), where=OPEN64)

        def post(path, doc):
            req = urllib.request.Request(base + path, json.dumps(doc).encode(), method="POST",
                                         headers={"Authorization": "Bearer " + key, "Content-Type": "application/json"})
            try:
                with urllib.request.urlopen(req) as r:
                    return r.status, json.loads(r.read()), dict(r.headers)
            except urllib.error.HTTPError as e:
                with e:
                    return e.code, json.loads(e.read() or b"null"), dict(e.headers)
        try:
            code, got, headers = post("/v1/submit", {"where": OPEN64, "answer": "a", "tokens_in": 10, "compile_attempts": 1})
            self.assertEqual((code, got["status"]), (200, "match"))
            self.assertEqual(headers.get("X-Content-Type-Options"), "nosniff")
            self.assertEqual(self.store.one("SELECT tokens_in FROM submissions")[0], 10)
            codes = [post("/v1/whoami", {})[0] for _ in range(6)]
            self.assertIn(429, codes)
        finally:
            srv.shutdown()
            srv.server_close()


class PublicGateTests(unittest.TestCase):
    def setUp(self):
        self.tmp = tempfile.TemporaryDirectory()
        self.saved = security.REPORT
        security.REPORT = Path(self.tmp.name) / "security.json"

    def tearDown(self):
        security.REPORT = self.saved
        self.tmp.cleanup()

    def test_public_needs_a_passing_fresh_report_for_this_code(self):
        self.assertFalse(security.public_allowed()[0])
        report = {"time": 1000.0, "code": security.code_hash(), "ok": True, "rows": []}
        security.REPORT.write_text(json.dumps(report))
        self.assertTrue(security.public_allowed(now=1001.0)[0])
        self.assertFalse(security.public_allowed(now=1000.0 + security.MAX_AGE + 1)[0])
        security.REPORT.write_text(json.dumps(dict(report, code="other")))
        self.assertIn("changed", security.public_allowed(now=1001.0)[1][0])
        security.REPORT.write_text(json.dumps(dict(report, ok=False, rows=[{"requirement": "x", "ok": False}])))
        self.assertFalse(security.public_allowed(now=1001.0)[0])


    def test_a_loopback_server_behind_a_proxy_is_public_and_gated(self):
        good = {"time": 1000.0, "code": security.code_hash(), "ok": True, "rows": []}
        self.assertIsNone(security.gate("127.0.0.1", False, False, False, True))       # plain local
        self.assertTrue(security.exposed("127.0.0.1", True))
        self.assertTrue(security.exposed("0.0.0.0", False))
        refused = security.gate("127.0.0.1", True, True, True, True, now=1001.0)          # no report
        self.assertIn("behind a proxy", refused)
        security.REPORT.write_text(json.dumps(good))
        self.assertIsNone(security.gate("127.0.0.1", True, True, True, True, now=1001.0))
        self.assertIn("--public", security.gate("127.0.0.1", True, False, True, True, now=1001.0))
        self.assertIn("--worker", security.gate("127.0.0.1", True, True, False, True, now=1001.0))
        self.assertIn("verify host", security.gate("0.0.0.0", False, True, True, False, now=1001.0))
        self.assertIn("7 days", security.gate("127.0.0.1", True, True, True, True,
                                              now=1000.0 + security.MAX_AGE + 1))

    def test_the_watchdog_stops_a_running_server_when_the_gate_lapses(self):
        state, stopped, said = [True, []], [], []
        dog = security.Watchdog(lambda: stopped.append(1), interval=0.01,
                                check=lambda: tuple(state), log=said.append)
        self.assertTrue(dog.tick())
        self.assertEqual(stopped, [])
        state[:] = [False, ["the last security check is more than 7 days old"]]
        dog.start()
        for _ in range(200):
            if stopped:
                break
            time.sleep(0.01)
        dog.close()
        self.assertEqual(stopped, [1])
        self.assertIn("7 days", said[0])


@unittest.skipUnless(sys.platform == "win32", "the sandbox is Windows'")
class SandboxTests(unittest.TestCase):
    def test_protect_closes_every_entry_and_undo_restores_the_acls(self):
        import secrets
        import shutil
        import subprocess
        from server import sandbox as S
        tmp = Path(__file__).resolve().parents[1] / "build" / f"test-protect-{secrets.token_hex(4)}"
        try:
            tmp.mkdir(parents=True)
            # open to the sandbox as a world-readable drive is (build/ itself is protected)
            subprocess.run(["icacls", str(tmp), "/grant", f"*{S.RESTRICTED}:(OI)(CI)(RX)", "/Q"],
                           check=True, capture_output=True)
            for d in ("orig/exefs", "knowledge", "build/x"):
                (tmp / d).mkdir(parents=True)
                (tmp / d / "f.bin").write_bytes(b"x")
            odd = tmp / "knowledge" / "odd.bin"          # ignores inheritance: the folder's deny misses it
            odd.write_bytes(b"y")
            subprocess.run(["icacls", str(odd), "/inheritance:d", "/Q"], check=True, capture_output=True)
            snap = lambda: subprocess.run(["icacls", str(tmp), "/T", "/C", "/Q"], capture_output=True, text=True).stdout
            before, box = snap(), S.Sandbox()
            record = Path(str(tmp) + "-entries.json")       # beside it: not in the snapshot
            folders = [str(tmp / f) for f in ("orig", "knowledge", "build")]
            self.assertTrue(S.audit(folders, box)[1])                  # readable before
            self.assertTrue(all(ok for _, ok, _ in S.protect(tmp, folders, sandbox=box, entries=record)))
            self.assertEqual(S.audit(folders, box)[1], [])            # nothing, odd.bin included
            self.assertTrue(all(ok for _, ok, _ in S.protect(tmp, folders, undo=True, entries=record)))
            self.assertEqual(snap(), before)
        finally:
            subprocess.run(["icacls", str(tmp), "/reset", "/T", "/C", "/Q"], capture_output=True)
            shutil.rmtree(tmp, ignore_errors=True)
            Path(str(tmp) + "-entries.json").unlink(missing_ok=True)

    def test_writes_children_and_time_are_contained(self):
        import secrets
        import shutil
        from server.sandbox import Sandbox
        tmp = Path(__file__).resolve().parents[1] / "build" / f"test-sandbox-{secrets.token_hex(4)}"
        tmp.mkdir(parents=True)     # not mkdtemp: its owner-only ACL closes the folder to the token
        try:
            box = Sandbox(base=tmp / "box")
            job = box.job()
            cmd = str(Path(os.environ["SystemRoot"]) / "System32" / "cmd.exe")
            outside = Path(tmp) / "outside.txt"
            self.assertEqual(box.run([cmd, "/c", "echo hi"], job).output.strip(), "hi")
            box.run([cmd, "/c", f"echo x> {outside}"], job)
            self.assertFalse(outside.exists())
            box.run([cmd, "/c", f"echo x> {job / 'in.txt'}"], job)
            self.assertTrue((job / "in.txt").exists())
            self.assertNotIn("nested", box.run([cmd, "/c", "cmd /c echo nested"], job).output)
            self.assertTrue(box.run([cmd, "/c", "for /L %i in (1,1,2000000000) do @rem"], job, timeout=2).timed_out)
            self.assertNotIn("Program", box.run([cmd, "/c", "set"], job).output)   # not the server's environment
        finally:
            shutil.rmtree(tmp, ignore_errors=True)



@unittest.skipUnless(sys.platform == "win32" and __import__("server.worker", fromlist=["WSB"]).WSB.exists(),
                     "needs Windows Sandbox (its wsb CLI)")
class WorkerTests(unittest.TestCase):
    def test_the_guest_sees_no_host_file_and_a_hung_job_is_replaced(self):
        from server import worker
        w = worker.Worker()
        try:
            ok, rows = worker.check(w)
        finally:
            w.close()
        self.assertTrue(ok, [r for r in rows if not r[1]])
        self.assertEqual(worker.running(), [])


if __name__ == "__main__":
    unittest.main()
