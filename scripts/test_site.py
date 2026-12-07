"""Focused contributor-site and ledger integration tests; no game or compiler."""
from contextlib import redirect_stdout
from datetime import datetime
import io
import json
from pathlib import Path
import sys
import tempfile
from types import SimpleNamespace
import unittest
from unittest.mock import patch

sys.path.insert(0, str(Path(__file__).resolve().parent))
import report

# -I loads Python's stdlib site module first; do not shadow it.
import importlib.util
spec = importlib.util.spec_from_file_location("contributor_site", Path(__file__).with_name("site.py"))
site = importlib.util.module_from_spec(spec)
spec.loader.exec_module(site)


class SiteTests(unittest.TestCase):
    def setUp(self):
        self.progress = {
            "version": 1, "totals": {"functions": 2, "matched_functions": 1, "bytes": 24, "matched_bytes": 8},
            "modules": [{"name": "code.bin", "functions": 2, "matched_functions": 1, "bytes": 24, "matched_bytes": 8}],
            "revision": "a" * 40, "timestamp": "2026-12-07T12:00:00+00:00",
        }

    def test_history_preserves_prior_counts_and_replaces_rerun(self):
        initial = site.history_with({"version": 1, "samples": []}, self.progress,
                                    "a" * 40, self.progress["timestamp"])
        self.progress["totals"]["matched_bytes"] = 4
        second = site.history_with(initial, self.progress, "b" * 40, "2026-12-08T12:00:00Z")
        rerun = site.history_with(second, self.progress, "b" * 40, "2026-12-08T12:00:00Z")
        self.assertEqual(len(rerun["samples"]), 2)
        self.assertEqual([s["matched_bytes"] for s in rerun["samples"]], [8, 4])
        self.assertEqual(datetime.fromisoformat(rerun["samples"][0]["timestamp"]).day, 7)

    def test_bad_history_is_not_silently_reset(self):
        with self.assertRaises(ValueError):
            site.history_with({"version": 2, "samples": []}, self.progress, "a" * 40, self.progress["timestamp"])
        bad = {"version": 1, "samples": [{
            "revision": "b" * 40, "timestamp": "2026-12-06T12:00:00Z",
            "functions": 1, "matched_functions": 2, "bytes": 8, "matched_bytes": 8,
        }]}
        with self.assertRaisesRegex(ValueError, "exceed"):
            site.history_with(bad, self.progress, "a" * 40, self.progress["timestamp"])

    def test_pages_resolve_links_escape_names_and_render_without_javascript(self):
        self.progress["modules"][0]["name"] = "<unsafe>"
        pages = site.render(self.progress, "example/decomp")
        for html in pages.values():
            self.assertNotIn("{{", html)
            self.assertIn('href="index.html"', html)
            self.assertIn('href="https://github.com/example/decomp"', html)
        self.assertIn("&lt;unsafe&gt;", pages["index.html"])
        self.assertIn("<td>8 / 24</td>", pages["index.html"])
        self.assertIn("33.3333%", pages["index.html"])
        self.assertIn("cd decomp", pages["join.html"])
        self.assertIn("read AGENTS.md and set yourself up to contribute", pages["join.html"])

    def test_size_breakdown_accounts_for_every_module(self):
        self.progress["modules"] = [{"name": f"module{i}", "bytes": i} for i in range(1, 15)]
        self.progress["totals"]["bytes"] = 105
        html = site.breakdown(self.progress)
        self.assertEqual(html.count("<meter "), 13)
        self.assertIn("Other modules", html)
        self.assertIn('value="3"', html)

    def test_honesty_failure_stops_build_before_report(self):
        import subprocess
        with patch.object(sys, "argv", ["site.py", "--repository", "owner/repo"]), \
             patch.object(site.subprocess, "run", side_effect=subprocess.CalledProcessError(1, "honest")), \
             patch.object(report, "generate") as generate:
            with self.assertRaises(subprocess.CalledProcessError):
                site.main()
            generate.assert_not_called()

    def test_ledger_integration_excludes_stale_unrecorded_and_stub_entries(self):
        with tempfile.TemporaryDirectory() as directory:
            root = Path(directory)
            source = root / "src" / "main" / "test.cpp"
            source.parent.mkdir(parents=True)
            header = root / "include" / "test.h"
            header.parent.mkdir()
            header.write_text("int foo();\n", encoding="utf-8")
            source.write_text('#include "test.h"\n//! 0x100000 foo\nint foo() { return 1; }\n', encoding="utf-8")
            table = root / "functions.csv"
            table.write_text(
                "module,start,end,mode,kind,name\n"
                "code.bin,00100000,00100008,arm,-,\n"
                "code.bin,00100008,00100018,arm,-,\n"
                "DllBattle,00000100,00000108,arm,stub,\n", encoding="utf-8")
            ledger, out = root / "matched.csv", root / "report.json"
            with patch.multiple(report, ROOT=root, TABLE=table, LEDGER=ledger):
                key = report.Keys(report.read_table()).of("0x100000", "src/main/test.cpp")
                ledger.write_text("where,symbol,source,key\n"
                                  f"0x100000,foo,src/main/test.cpp,{key}\n", encoding="utf-8")

                def generate():
                    with redirect_stdout(io.StringIO()):
                        report.generate(SimpleNamespace(out=out, github=False, strict=False))
                    return site.summarize(json.loads(out.read_text(encoding="utf-8")))

                result = generate()
                self.assertEqual(result["totals"], self.progress["totals"])
                self.assertEqual(len(result["modules"]), 1)
                header.write_text("int foo(int value);\n", encoding="utf-8")
                self.assertEqual(generate()["totals"]["matched_functions"], 0)
                ledger.unlink()
                self.assertEqual(generate()["totals"]["matched_bytes"], 0)


if __name__ == "__main__":
    unittest.main()
