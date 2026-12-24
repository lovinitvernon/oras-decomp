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
