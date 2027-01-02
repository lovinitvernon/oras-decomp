"""Ledger publication tests using synthetic rows only."""
import sys
import tempfile
import unittest
from pathlib import Path
from unittest.mock import patch

sys.path.insert(0, str(Path(__file__).resolve().parents[1]))
import report


class LedgerTests(unittest.TestCase):
    def setUp(self):
        tmp = tempfile.TemporaryDirectory()
        self.addCleanup(tmp.cleanup)
        self.path = Path(tmp.name) / "matched.csv"
        self.path.write_bytes(b"previous\n")

    def test_interrupted_rows_leave_previous_file_intact(self):
        def interrupted():
            yield ("where", "name", "file", "key")
            self.assertEqual(self.path.read_bytes(), b"previous\n")
            raise OSError("interrupted")

        with self.assertRaisesRegex(OSError, "interrupted"):
            report.write_ledger(self.path, interrupted())
        self.assertEqual(self.path.read_bytes(), b"previous\n")
        self.assertEqual(list(self.path.parent.iterdir()), [self.path])

    def test_failed_replace_preserves_previous_file(self):
        with patch.object(report.os, "replace", side_effect=PermissionError):
            with self.assertRaises(PermissionError):
                report.write_ledger(self.path, [])
        self.assertEqual(self.path.read_bytes(), b"previous\n")

    def test_complete_csv_preserves_quoting_and_line_endings(self):
        report.write_ledger(self.path, [("where", "x,y", "file", "key")])
        self.assertEqual(self.path.read_bytes(),
                         b'where,symbol,source,key\nwhere,"x,y",file,key\n')
