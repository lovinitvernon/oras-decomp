"""scripts/status.py on synthetic notes and reports; no game or compiler."""
from pathlib import Path
import sys
import tempfile
import unittest

sys.path.insert(0, str(Path(__file__).resolve().parent.parent))
import status


def rep(sizes_done):
    funcs = [{"name": f"f{i}", "size": str(s), "fuzzy_match_percent": 100.0 if d else 0.0}
             for i, (s, d) in enumerate(sizes_done)]
    total = sum(s for s, _ in sizes_done)
    done = sum(s for s, d in sizes_done if d)
    m = {"total_functions": len(funcs), "matched_functions": sum(d for _, d in sizes_done),
         "total_code": str(total), "matched_code": str(done)}
    return {"measures": m, "units": [{"functions": funcs}],
            "categories": [{"id": "main", "measures": m}]}


class StatusTests(unittest.TestCase):
    def test_front_matter(self):
        meta, title = status.front_matter("---\nowner: Gemini\nstatus: open   # a comment\n---\n# Title\nbody\n")
        self.assertEqual(meta, {"owner": "Gemini", "status": "open"})
        self.assertEqual(title, "Title")

    def test_no_front_matter(self):
        self.assertEqual(status.front_matter("# Only a title\n"), ({}, "Only a title"))

    def test_unclosed_front_matter_keeps_title(self):
        meta, title = status.front_matter("---\nowner: x\n# T\n")
        self.assertEqual(title, "T")

    def test_notes_skip_readme(self):
        with tempfile.TemporaryDirectory() as d:
            Path(d, "README.md").write_text("# how\n")
            Path(d, "b.md").write_text("---\nowner: B\n---\n# b\n")
            Path(d, "a.md").write_text("---\nowner: A\n---\n# a\n")
            self.assertEqual([n for n, _, _ in status.notes(Path(d))], ["a.md", "b.md"])

    def test_render(self):
        text = status.render(
            {"as-v1.4": rep([(16, True), (100, False), (2000, False)])},
            [("x.md", {"owner": "Gemini", "scope": "a | b", "next": "slot 4"}, "X")],
            [("0001-a.md", {"status": "open", "decider": "maintainer"}, "Q1?"),
             ("0002-b.md", {"status": "decided"}, "Q2?")])
        self.assertIn("| Alpha Sapphire v1.4 | 1 of 3 (33.33 %) | 16 of 2,116 (0.76 %)", text)
        self.assertIn("| 65–128 B | 1 | 0 | 100 |", text)
        self.assertIn("| 1025 B and up | 1 | 0 | 2,000 | 95.24 % |", text)
        self.assertIn("a \\| b", text)            # a pipe in a value does not break the table
        self.assertIn("[0001-a.md](decisions/0001-a.md)", text)
        self.assertNotIn("Q2?", text)            # decided ones are counted, not listed
        self.assertIn("1 decided or dropped", text)

    def test_render_empty(self):
        text = status.render({}, [], [])
        self.assertIn("None. See [claims/README.md]", text)
        self.assertIn("## Open decisions\n\nNone.", text)


if __name__ == "__main__":
    unittest.main()
