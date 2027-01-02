"""Ledger publication tests using synthetic rows only."""
import subprocess
import sys
import tempfile
import threading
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
        with patch.object(report.os, "replace", side_effect=PermissionError), patch.object(report.time, "sleep"):
            with self.assertRaises(PermissionError):
                report.write_ledger(self.path, [])
        self.assertEqual(self.path.read_bytes(), b"previous\n")
        self.assertEqual(list(self.path.parent.iterdir()), [self.path])

    def test_waits_for_a_program_that_reads_the_ledger(self):
        reader = self.path.open("rb")
        self.addCleanup(reader.close)
        timer = threading.Timer(0.3, reader.close)
        timer.start()
        self.addCleanup(timer.join)
        report.write_ledger(self.path, [("where", "name", "file", "key")])
        self.assertEqual(self.path.read_bytes(), b"where,symbol,source,key\nwhere,name,file,key\n")

    @unittest.skipUnless(sys.platform == "win32", "Windows access rights")
    def test_keeps_the_rights_of_its_folder(self):
        def rights(path):
            said = subprocess.run(["icacls", path.name], cwd=path.parent, capture_output=True, check=True).stdout
            return said.replace(path.name.encode(), b"").split()

        other = self.path.with_name("matched.txt")
        other.write_bytes(b"made the usual way\n")
        report.write_ledger(self.path, [])
        self.assertEqual(rights(self.path), rights(other))

    def test_complete_csv_preserves_quoting_and_line_endings(self):
        report.write_ledger(self.path, [("where", "x,y", "file", "key")])
        self.assertEqual(self.path.read_bytes(),
                         b'where,symbol,source,key\nwhere,"x,y",file,key\n')
