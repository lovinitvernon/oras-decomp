"""scripts/claim.py and scripts/doctor.py without a game or a server.
    python scripts/tests/test_claim_doctor.py
"""
import io
import json
import sys
import tempfile
import unittest
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent.parent))
import claim
import doctor


class Reply(io.BytesIO):
    def __enter__(self):
        return self

    def __exit__(self, *a):
        return False


class ClaimTests(unittest.TestCase):
    def setUp(self):
        self.tmp = tempfile.TemporaryDirectory()
        self.dir = Path(self.tmp.name)
        self.sent = []

    def tearDown(self):
        self.tmp.cleanup()

    def opener(self, req, timeout=None):
        self.sent.append((req.full_url, dict(req.header_items()), json.loads(req.data or b"{}")))
        return Reply(b'{"ok": true}')

    def test_a_key_goes_to_https_or_this_machine_only(self):
        for server in ("http://example.com", "http://127.0.0.1.evil.example", "ftp://x"):
            with self.assertRaises(SystemExit):
                claim.Client(server, self.dir, self.opener).call("/v1/whoami", {})
        self.assertEqual(self.sent, [])
        c = claim.Client("http://127.0.0.1:8780/", self.dir, self.opener)
        c.keep("oras_k")
        c.call("/v1/whoami", {})
        claim.Client("https://claims.example", self.dir, self.opener).call("/v1/scoreboard", auth=False)
        self.assertEqual(self.sent[0][1]["Authorization"], "Bearer oras_k")
        self.assertNotIn("Authorization", self.sent[1][1])
        self.assertEqual(claim.Client(None, self.dir).server, "http://127.0.0.1:8780")     # remembered

    def test_join_waits_out_a_429_while_the_person_approves(self):
        import urllib.error
        replies = [{"verification_uri": "https://github.com/login/device", "user_code": "AB-12", "poll": "p",
                    "interval": 5}, 429, {"status": "pending"}, {"status": "joined", "login": "octo", "key": "oras_k"}]
        def opener(req, timeout=None):
            r = replies.pop(0)
            if r == 429:
                raise urllib.error.HTTPError(req.full_url, 429, "Too Many Requests", {"Retry-After": "7"},
                                             io.BytesIO(b'{"error": "too many requests: wait and try again"}'))
            return Reply(json.dumps(r).encode())
        slept, out = [], []
        c = claim.Client("http://127.0.0.1:8780", self.dir, opener)
        import builtins
        saved, builtins.input = builtins.input, lambda *a: "yes"
        try:
            claim.join(c, out.append, slept.append)
        finally:
            builtins.input = saved
        self.assertIn(7, slept)                                 # waited as the server asked
        self.assertEqual((self.dir / "key").read_text().strip(), "oras_k")
        self.assertTrue(out[-1].startswith("joined as octo"))

    def test_a_source_is_one_function(self):
        one = self.dir / "a.cpp"
        one.write_text("//! DllX:0x180 f_DllX_00000180 set=fpreg\nint f() { return 1; }\n")
        self.assertEqual(claim.read_source(one)[:3], ("DllX:0x180", "f_DllX_00000180", "fpreg"))
        one.write_text("//! 0x1 a\n//! 0x2 b\n")
        with self.assertRaises(SystemExit):
            claim.read_source(one)

    def test_only_an_honest_match_passes_the_local_check(self):
        class R:
            def __init__(self, out):
                self.stdout, self.stderr = out, ""
        def runner(*outs):
            it = iter(outs)
            return lambda *a, **k: R(next(it))
        ok = "RESULT: MATCH\n", "0 of 1 files use a trick\n"
        self.assertIsNone(claim.local_check("a.cpp", "0x1", "s", None, runner(*ok)))
        self.assertIn("MATCH?", claim.local_check("a.cpp", "0x1", "s", None, runner("RESULT: MATCH?\n")))
        self.assertIn("DIFFER", claim.local_check("a.cpp", "0x1", "s", None, runner("RESULT: DIFFER\n")))
        self.assertIn("not compiled", claim.local_check("a.cpp", "0x1", "s", None, runner("error\n")))
        self.assertIn("trick", claim.local_check("a.cpp", "0x1", "s", None, runner(ok[0], "1 of 1 files use a trick\n")))

    def test_the_answer_is_the_source_under_a_path_in_src(self):
        got = claim.answer_of(self.dir / "mine.cpp", "//! 0x1 s\nint x;")
        self.assertEqual(got, "```cpp\n// file: src/main/unsorted/mine.cpp\n//! 0x1 s\nint x;\n```\n")
        with self.assertRaises(SystemExit):
            claim.answer_of(self.dir / "mine.cpp", "//! 0x1 s\n```\n")


    def test_a_server_that_is_down_is_not_a_refusal(self):
        import urllib.error
        waited = []
        def opener(req, timeout=None):
            raise urllib.error.HTTPError(req.full_url, 502, "Bad Gateway", {}, io.BytesIO(b""))
        with self.assertRaises(SystemExit) as e:
            claim.Client("https://claims.example", self.dir, opener, waited.append).call("/v1/bands", auth=False)
        self.assertIn("not your fault", str(e.exception))
        self.assertNotIn("refused", str(e.exception))
        self.assertIn("run the same command again", str(e.exception))
        self.assertEqual(waited, list(claim.WAITS))

    def test_a_short_restart_is_waited_out(self):
        import http.client
        import urllib.error
        def client(*replies):
            replies, self.waited = list(replies), []
            def opener(req, timeout=None):
                r = replies.pop(0)
                if isinstance(r, Exception):
                    raise r
                return Reply(json.dumps(r).encode())
            c = claim.Client("http://127.0.0.1:8780", self.dir / "r", opener, self.waited.append)
            c.keep("oras_k")
            return c
        gone, cut = urllib.error.URLError("refused"), http.client.RemoteDisconnected("cut")
        self.assertEqual(client(gone, gone, {"a": 1}).call("/v1/claim", {}), {"a": 1})
        self.assertEqual(len(self.waited), 2)
        bad = urllib.error.HTTPError("x", 502, "Bad Gateway", {}, io.BytesIO(b""))
        self.assertEqual(client(bad, {"a": 1}).call("/v1/submit", {}), {"a": 1})
        for path, broken in (("/v1/submit", cut), ("/v1/claim", cut), ("/v1/claim", bad)):      # maybe done already
            with self.assertRaises(claim.Away) as e:
                client(broken, {"a": 1}).call(path, {})
            self.assertIn("claim.py status", str(e.exception))
            self.assertEqual(self.waited, [])

    def batch(self, replies, **report):
        files = []
        for i in (1, 2, 3):
            f = self.dir / f"{i}.cpp"
            f.write_text(f"//! DllX:0x{i:08X} s{i}\nint x;\n")
            files.append(str(f))
        def opener(req, timeout=None):
            self.sent.append(json.loads(req.data))
            return Reply(json.dumps(replies.pop(0)).encode())
        c = claim.Client("http://127.0.0.1:8780", self.dir / "state", opener)
        c.keep("oras_k")
        a = dict(source=files, model="m", minutes=None, checks=None, tokens_in=None, tokens_out=None)
        out = []
        bad = lambda path, *_: "here it is DIFFER" if path.endswith("2.cpp") else None
        return c, claim.submit_all(c, claim.argparse.Namespace(**{**a, **report}), bad, out=out.append), out

    def test_one_bad_file_does_not_hold_up_a_batch(self):
        c, code, out = self.batch([{"status": "match"}, {"status": "match", "promoted_to": 1}])
        self.assertEqual([d["where"] for d in self.sent], ["DllX:0x00000001", "DllX:0x00000003"])
        self.assertEqual((code, out[-1]), (1, "2 of 3 verified"))
        self.assertIn("promoted to tier 1", out[-2])
        self.assertEqual([(r["where"], r["result"], r["model"]) for r in claim.read_log(c.state)],
                         [("DllX:0x00000001", "match", "m"), ("DllX:0x00000003", "match", "m")])

    def test_a_missing_model_is_asked_for_once(self):
        _, _, out = self.batch([{"status": "match"}, {"status": "match"}], model=None)
        self.assertEqual(sum("--model" in line for line in out), 1)
        self.assertNotIn("model", self.sent[0])
        _, _, out = self.batch([{"status": "match"}, {"status": "match"}])
        self.assertFalse(any("--model" in line for line in out))

    def begin(self, me=None, code=0, text="", key=True, fail=None):
        c = claim.Client("http://127.0.0.1:8780", self.dir / ("s" if key else "nokey"))
        if key:
            c.keep("oras_k")
        def call(path, doc=None, auth=True):
            if fail:
                raise SystemExit(fail)
            return me
        c.call, asked, out = call, [], []
        def run(cmd, **kw):
            asked.append(cmd)
            return claim.subprocess.CompletedProcess(cmd, code, text, "")
        return claim.start(c, run, out.append), "\n".join(out), asked, c

    def test_start_asks_nothing_when_everything_is_there(self):
        me = {"login": "ann", "tier": 1, "matches": 3, "claims": []}
        got, out, asked, c = self.begin(me)
        self.assertEqual(got, 0)
        self.assertIn("--topic needed --count 10", out)
        self.assertNotIn("--quick", asked[0])
        claim.keep_last(c.state, "contests", 20)            # what was chosen last time comes back
        got, out, asked, _ = self.begin(me)
        self.assertIn("--topic contests --count 20", out)
        self.assertIn("--quick", asked[0])                  # the full check passed before
        self.assertIn("the work in short", out)
        self.assertNotIn("changed since", out)
        (c.state / "guides.json").write_text('{"AGENTS.md": "old"}')
        self.assertIn("AGENTS.md", self.begin(me)[1])       # once
        self.assertNotIn("changed since", self.begin(me)[1])
        got, out, _, _ = self.begin(dict(me, claims=[{"where": "0x1", "minutes_left": 5}]))
        self.assertIn("finish these", out)
        self.assertIn("--count 5", self.begin(dict(me, tier=0))[1])
        self.assertNotIn("--route advanced", self.begin(dict(me, tier=0))[1])
        claim.keep_last(c.state, "battle", 10, "advanced")
        out_r = self.begin(me)[1]
        self.assertIn("--topic battle --route advanced --count 10", out_r)
        self.assertNotIn("route: strong/frontier", out_r)

    def test_packet_supports_multiple_wheres_and_local_show(self):
        def answers(req, timeout=None):
            w = json.loads(req.data)["where"]
            return Reply(json.dumps({"where": w, "symbol": "s_" + w}).encode())
        c = claim.Client("http://127.0.0.1:8780", self.dir / "p", answers)
        c.keep("oras_k")
        shown = []
        def fake_run(cmd, **kw):
            return claim.subprocess.CompletedProcess(cmd, 0, f"disasm of {cmd[-1]}\n", "")
        claim.fetch_packets(c, ["0x00100000", "0x00100004"], with_show=True, run=fake_run, out=shown.append)
        docs = json.loads("\n".join(shown))
        self.assertEqual([d["where"] for d in docs], ["0x00100000", "0x00100004"])
        self.assertEqual(docs[0]["disassembly"], "disasm of 0x00100000")
        self.assertEqual(docs[1]["disassembly"], "disasm of 0x00100004")

    def test_news_is_told_once_a_line_and_nothing_else_can_be(self):
        me = {"login": "ann", "tier": 1, "matches": 3, "claims": [], "notice": {"text": "Big ones\x1b[2J count.", "for": "x"}}
        out = self.begin(me)[1]
        self.assertIn("tell your person", out)
        self.assertIn("Big ones [2J count.", out)
        self.assertNotIn("\x1b", out)
        self.assertNotIn("news from", self.begin(me)[1])
        self.assertIn("Later.", self.begin(dict(me, notice={"text": "Later."}))[1])
        (c := self.begin(me)[3]).state.joinpath("news").write_bytes(b"\xff\xfe\x00\x81")
        self.assertIn("Big ones", self.begin(me)[1])        # a broken file: told again, and mended
        self.assertNotIn("news from", self.begin(me)[1])
        self.assertIn("Tail", self.begin(dict(me, notice={"text": "Tail \x1b"}))[1])
        self.assertNotIn("news from", self.begin(dict(me, notice={"text": "Tail \x1b"}))[1])
        for odd in (None, "text", {}, {"text": 5}, {"text": ""}, {"text": " \x00"}, []):
            self.assertNotIn("news from", self.begin(dict(me, notice=odd))[1])

    def test_start_names_only_what_is_missing(self):
        got, out, _, _ = self.begin(code=1, text="ok    capstone\nFAIL  no compiler\n      -> get it\n")
        self.assertEqual(got, 2)
        self.assertIn("no compiler", out)
        self.assertNotIn("capstone", out)
        got, out, _, _ = self.begin(key=False)
        self.assertEqual((got, "step 3" in out), (2, True))
        got, out, _, _ = self.begin(fail="refused (401): no")
        self.assertEqual((got, "no longer valid" in out), (2, True))

    def test_a_close_try_is_shared_with_its_reason(self):
        f = self.dir / "n.cpp"
        f.write_text("//! 0x1 s\nint x;\n")
        asked = []
        def opener(req, timeout=None):
            asked.append((req.full_url.rsplit("/", 1)[1], json.loads(req.data)))
            return Reply(b'{"status": "differ", "diffs": 2, "shared": true}')
        c = claim.Client("http://127.0.0.1:8780", self.dir / "s", opener)
        c.keep("oras_k")
        out = []
        self.assertEqual(claim.share_near(c, claim.argparse.Namespace(source=[str(f)], why="a register", model=None), out=out.append), 0)
        self.assertEqual([a for a, _ in asked], ["submit", "flag"])
        self.assertTrue(asked[0][1]["near"])
        self.assertIn("2 words away", out[0])
        self.assertEqual(claim.read_log(c.state)[0]["event"], "near")

    def test_a_report_belongs_to_one_function(self):
        with self.assertRaises(SystemExit):
            self.batch([], minutes=3)
        self.assertEqual(self.sent, [])

    def test_a_background_run_stops_at_its_limits(self):
        from datetime import datetime
        at = lambda h: datetime(2026, 12, 27, h)
        auto = {"batch": 5, "per_day": 10, "stop_at_usage": 50, "hours": [22, 8]}
        self.assertIn("no limits", claim.why_stop(None, 0, None, at(23)))
        self.assertIsNone(claim.why_stop(auto, 9, 49, at(23)))
        self.assertIsNone(claim.why_stop(auto, 9, 49, at(3)))
        self.assertIn("hours", claim.why_stop(auto, 9, 49, at(8)))
        self.assertIn("tomorrow", claim.why_stop(auto, 10, 49, at(23)))
        self.assertIn("usage is 50 %", claim.why_stop(auto, 0, 50, at(23)))
        self.assertIn("never guess", claim.why_stop(auto, 0, None, at(23)))

    def test_a_known_name_is_shown_and_a_missing_list_changes_nothing(self):
        import contextlib
        from unittest import mock
        import names
        path = self.dir / "names.csv"
        load = names.load
        got = {"claimed": [{"where": "DllA:0x00000180", "size": 8, "band": "practice"}, {"where": "0x00100000", "size": 4, "band": "<256"}],
               "minutes": 120}

        def answers(req, timeout=None):
            return Reply(json.dumps({"where": "DllA:0x00000180", "symbol": "f_DllA_00000180"}).encode())

        def run():
            out, shown = [], io.StringIO()
            with mock.patch.object(names, "load", lambda: load(path)), contextlib.redirect_stdout(shown), \
                    mock.patch.object(claim, "Client", lambda server: client):
                claim.print_claims(got, out.append)
                claim.main(["packet", "DllA:0x00000180"])
            return out, json.loads(shown.getvalue())
        client = claim.Client("http://127.0.0.1:8780", self.dir / "s", answers)
        client.keep("oras_k")
        out, packet = run()                             # no list here
        self.assertEqual(len(out), 3)
        self.assertNotIn("known", " ".join(out))
        self.assertEqual(packet, {"where": "DllA:0x00000180", "symbol": "f_DllA_00000180"})
        path.write_text("where,name,from,status\nDllA:0x00000180,ScrCmd_One,script-command,proven\n", encoding="utf-8")
        out, packet = run()
        self.assertIn("known name: ScrCmd_One", out[0])
        self.assertNotIn("known name", out[1])
        self.assertEqual(packet["symbol"], "f_DllA_00000180")
        self.assertIn("`//! DllA:0x00000180 ScrCmd_One`", packet["known_name"]["use"])
        with mock.patch.dict(sys.modules, {"names": None}):         # an older copy has no names.py
            self.assertEqual(claim.known_names(["DllA:0x00000180"]), {})

    def test_the_next_batch_finishes_what_is_held_and_keeps_to_the_day(self):
        from datetime import datetime
        state, asked = self.dir / "s", []
        held = [{"where": "0x1", "minutes_left": 9}]
        def opener(req, timeout=None):
            asked.append((req.full_url.rsplit("/", 1)[1], json.loads(req.data)))
            return Reply(json.dumps({"claims": held} if "whoami" in req.full_url else
                                    {"claimed": [{"where": "0x2", "size": 8, "band": "practice"}], "minutes": 120}).encode())
        c = claim.Client("http://127.0.0.1:8780", state, opener)
        c.keep("oras_k")
        (state / "auto.json").write_text('{"batch": 5, "per_day": 7}')
        now, out = datetime(2026, 12, 27, 12).astimezone(), []
        self.assertEqual(claim.next_batch(c, None, now, out.append), 0)
        self.assertEqual([n for n, _ in asked], ["whoami"])                 # nothing new while one is held
        held.clear()
        for i in range(4):
            claim.write_log(state, "submit", f"0x{i}", "match", "m", now)
        claim.next_batch(c, None, now, out.append)
        self.assertEqual(asked[-1], ("claim", {"count": 3}))                # 7 a day, 4 done
        for i in range(4, 7):
            claim.write_log(state, "submit", f"0x{i}", "match", "m", now)
        self.assertEqual(claim.next_batch(c, None, now, out.append), 3)


class DoctorTests(unittest.TestCase):
    def test_a_copy_is_checked_by_hash_and_says_what_is_wrong(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            copy = root / "orig" / "v"
            (copy / "exefs").mkdir(parents=True)
            (copy / "romfs").mkdir()
            (root / "config" / "v").mkdir(parents=True)
            (copy / "exheader.bin").write_bytes(b"h")
            (copy / "exefs" / "code.bin").write_bytes(b"c")
            (copy / "romfs" / "A.cro").write_bytes(b"a")
            (copy / "romfs" / "notes.txt").write_bytes(b"n")
            out, n = doctor.write_manifest(root, "v")
            self.assertEqual(n, 3)
            self.assertNotIn(b"notes", out.read_bytes())
            self.assertEqual(doctor.check_copy(root, "v"), ([], "3 of 3 files are the expected ones"))
            (copy / "exefs" / "code.bin").write_bytes(b"compressed")
            (copy / "romfs" / "A.cro").unlink()
            problems, _ = doctor.check_copy(root, "v")
            self.assertIn("1 of 3 files are missing", problems[0])
            self.assertIn("decompressed", problems[1])


if __name__ == "__main__":
    unittest.main()
