"""Synthetic tests for scripts/docs_budget.py (no game, no repository files)."""
import sys
import tempfile
import unittest
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent.parent))
import docs_budget  # noqa: E402


def tree(d, files):
    for rel, text in files.items():
        p = Path(d) / rel
        p.parent.mkdir(parents=True, exist_ok=True)
        p.write_text(text, encoding="utf-8")


class DocsBudget(unittest.TestCase):
    def test_startup_follows_imports_once(self):
        with tempfile.TemporaryDirectory() as d:
            tree(d, {"CLAUDE.md": "# C\n@AGENTS.md\n@docs/README.md\n",
                     "GEMINI.md": "# G\n@AGENTS.md\n@docs/README.md\n@missing.md\n",
                     "AGENTS.md": "a", "docs/README.md": "r"})
            self.assertEqual(docs_budget.startup_files(Path(d)),
                             ["CLAUDE.md", "AGENTS.md", "docs/README.md", "GEMINI.md"])

    def test_agents_counted_without_import(self):
        with tempfile.TemporaryDirectory() as d:
            tree(d, {"CLAUDE.md": "# C\n", "AGENTS.md": "a"})
            self.assertIn("AGENTS.md", docs_budget.startup_files(Path(d)))

    def test_startup_over_budget(self):
        with tempfile.TemporaryDirectory() as d:
            tree(d, {"CLAUDE.md": "@AGENTS.md\n", "AGENTS.md": "x" * 200, "docs/a.md": "y"})
            _, bad = docs_budget.problems(Path(d), startup_limit=100, note_limit=1000, frozen={})
            self.assertEqual(len(bad), 1)
            self.assertIn("startup", bad[0])

    def test_note_limit_skips_log_and_freezes_old(self):
        with tempfile.TemporaryDirectory() as d:
            tree(d, {"CLAUDE.md": "", "docs/big.md": "x" * 50, "docs/log/old.md": "x" * 500,
                     "docs/old.md": "x" * 80, "docs/grown.md": "x" * 90})
            _, bad = docs_budget.problems(Path(d), startup_limit=10_000, note_limit=40,
                                          frozen={"docs/old.md": 80, "docs/grown.md": 85})
            self.assertEqual(sorted(b.split()[0] for b in bad), ["docs/big.md", "docs/grown.md"])
            self.assertTrue(any("may not grow" in b for b in bad))


if __name__ == "__main__":
    unittest.main()
