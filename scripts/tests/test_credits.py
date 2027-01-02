"""scripts/credits.py: who matched what, from made-up commits."""
import sys
import tempfile
import unittest
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parents[1]))
import credits  # noqa: E402


class CreditTests(unittest.TestCase):
    def test_the_first_commit_that_added_it_gets_it(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            (root / "config/as-v1.4").mkdir(parents=True)
            (root / "config/as-v1.4/functions.csv").write_text(
                "start,end,mode,name,evidence,module\n00100000,00100010,arm,,x,code.bin\n00100010,00100014,arm,,x,code.bin\n"
                "00000020,00000028,arm,,x,DllX\n", encoding="utf-8")
            (root / credits.LEDGER).write_text("where,x\n0x00100000,\n0x00100010,\nDllX:0x00000020,\n", encoding="utf-8")
            served = "Integrate 1 verified match (8 B) from the claim server\n\nDllX:0x00000020  8 B  by ann (claude-opus-5-6)\n"
            got = credits.credits(root, [
                (1, "2026-01-01", "me", "claude-opus-5-5", "first\n\nMatched-by: ada\n", ["0x00100000", "0x00999999"]),     # one was taken out later
                (2, "2026-01-02", "you", "x", "rewritten", ["0x00100000", "0x100010"]),
                (3, "2026-01-02", "me", "x", served, ["DllX:0x00000020"])])
        self.assertEqual((got["functions"], got["traced"]), (3, 3))
        self.assertEqual({r["login"]: (r["functions"], r["bytes"]) for r in got["by_login"]},
                         {"ada": (1, 16), "you": (1, 4), "ann": (1, 8)})
        self.assertEqual([r["day"] for r in got["by_day"]], ["2026-01-01", "2026-01-02"])
        self.assertEqual(got["batches"][0]["login"], "ann")

    def test_one_spelling_for_a_model(self):
        self.assertEqual(credits.model_name("Claude Opus 5.6 <x@y>"), "claude-opus-5-6")
        self.assertEqual(credits.model_name(None), "not recorded")

    def test_the_model_line_or_the_older_co_author(self):
        def run(args, **k):
            class R:
                returncode = 0
                stdout = "false\n" if "rev-parse" in args else (
                    "\x011 2027-01-02\x02me\x02\x02one\n\nModel: Claude Opus 5.6\n\x04\n+++ b/x\n+0x00100000,a\n"
                    "\x012 2027-01-02\x02me\x02Claude Opus 5.5 <x@y>\x02two\n\x04\n+0x00100010,a\n"
                    "\x013 2027-01-02\x02me\x02\x02three\n\x04\n+0x00100020,a\n")
            return R
        self.assertEqual([c[3] for c in credits.history(Path("."), run)], ["claude-opus-5-6", "claude-opus-5-5", credits.UNKNOWN])

    def test_a_shallow_clone_gives_none(self):
        class R:
            returncode, stdout = 0, "true\n"
        self.assertIsNone(credits.history(Path("."), lambda *a, **k: R))


if __name__ == "__main__":
    unittest.main()
