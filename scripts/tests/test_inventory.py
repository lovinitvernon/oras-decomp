"""scripts/inventory.py on synthetic lists: no game needed."""
import sys
import tempfile
import unittest
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent.parent))
import inventory  # noqa: E402


class InventoryTests(unittest.TestCase):
    def test_sources_merge_by_location_and_contest(self):
        rows = {"code.bin": {0x100000: {"mode": "arm"}, 0x100040: {"mode": "arm"}}}
        found = {("code.bin", 0x100020): {"ghidra": "", "tailstarts": ""},
                 ("code.bin", 0x100030): {"unreached": "", "through": ""},
                 ("code.bin", 0x100040): {"inside": "", "runs_past": ""}}
        out = {r["address"]: r for r in inventory.rows_of(found, rows, {("code.bin", 0x100000)})}
        self.assertEqual((out["00100020"]["claim"], out["00100020"]["agree"], out["00100020"]["against"]),
                         ("missing", 2, 0))
        self.assertEqual(out["00100030"]["claim"], "disputed")
        self.assertEqual((out["00100040"]["claim"], out["00100040"]["in_table"]), ("false", "yes"))
        self.assertEqual(out["00100020"]["matched"], "yes")       # the entry it would split is matched
        self.assertEqual(out["00100040"]["matched"], "")

    def test_ghidra_export_keeps_contiguity_and_drops_thunks(self):
        with tempfile.TemporaryDirectory() as d:
            p = Path(d) / "t.txt"
            p.write_text("100000 100010 16 arm - f\n100010 100030 20 thumb - g\n100030 100034 4 arm thunk h\n",
                         encoding="utf-8")
            self.assertEqual(inventory.ghidra(p), [(0x100000, 0x100010, "arm", True),
                                                   (0x100010, 0x100030, "thumb", False)])

    def test_review_verdicts(self):
        V, C, U = inventory.VERIFIED, inventory.CONTRADICTED, inventory.UNCERTAIN
        call = [(0x200000, "bl")]
        self.assertEqual(inventory.verdict_missing(True, True, call, False)[0], V)
        self.assertEqual(inventory.verdict_missing(True, True, [], False)[0], U)      # nothing points at it
        self.assertEqual(inventory.verdict_missing(False, True, call, False)[0], C)   # the one before runs on
        self.assertEqual(inventory.verdict_missing(True, True, call, True)[0], C)    # read as a literal
        self.assertEqual(inventory.verdict_missing(True, False, call, False)[0], U)
        ptr = [(0x600000, "word")]
        self.assertEqual(inventory.verdict_false(True, None, [])[:2], (V, "inside"))
        self.assertEqual(inventory.verdict_false(False, 0x100010, [])[:2], (V, "data"))
        self.assertEqual(inventory.verdict_false(True, None, ptr)[0], C)            # a stored pointer
        self.assertEqual(inventory.verdict_false(True, None, ptr, reads_past=True)[0], U)  # conflicting
        self.assertEqual(inventory.verdict_false(True, None, call)[0], C)
        self.assertEqual(inventory.verdict_false(False, None, [])[0], U)

    def test_outside_drops_the_functions_own_branches(self):
        refs = [(0x100004, "b"), (0x100100, "bl"), (0x600000, "word")]
        self.assertEqual(inventory.outside(refs, 0x100000, 0x100040), [(0x100100, "bl"), (0x600000, "word")])


if __name__ == "__main__":
    unittest.main()
