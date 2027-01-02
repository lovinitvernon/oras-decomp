import sys
import tempfile
import unittest
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parents[1]))
from workspace_audit import audit


class AuditTests(unittest.TestCase):
    def setUp(self):
        tmp = tempfile.TemporaryDirectory()
        self.addCleanup(tmp.cleanup)
        self.root = Path(tmp.name)
        self.folder = self.root / "src/main/generated"
        self.folder.mkdir(parents=True)
        self.source = self.folder / "twins_000.cpp"
        self.source.write_text("//! 0x10 example\n", encoding="utf-8")
        for version in ("first", "second"):
            ledger = self.root / "config" / version / "matched.csv"
            ledger.parent.mkdir(parents=True)
            ledger.write_text("where,symbol,source,key\n"
                              "code.bin:0x00000010,example,src/main/generated/twins_000.cpp,key\n",
                              encoding="utf-8")

    def test_normalizes_main_and_separates_modules(self):
        (self.folder / "other.cpp").write_text("//! Mod:0x10 other\n", encoding="utf-8")
        self.assertEqual(list(audit(self.root)), [])

    def test_wrong_marker_in_both_ledgers(self):
        self.source.write_text("//! 0x20 different\n", encoding="utf-8")
        issues = list(audit(self.root))
        self.assertEqual(len(issues), 2)
        self.assertTrue(all("missing code.bin:0x00000010" in issue for issue in issues))

    def test_duplicate_and_gap_are_reported_without_changes(self):
        path = self.folder / "twins_002.cpp"
        path.write_bytes(b"//! code.bin:0x10 other\n")
        issues = list(audit(self.root))
        self.assertTrue(any("Duplicate" in issue for issue in issues))
        self.assertTrue(any("collision" in issue for issue in issues))
        self.assertEqual(path.read_bytes(), b"//! code.bin:0x10 other\n")
