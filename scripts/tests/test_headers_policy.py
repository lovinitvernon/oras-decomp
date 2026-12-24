"""scripts/headers_policy.py on a synthetic repository (git, no game).

  python -I -m unittest discover -s scripts/tests -p test_headers_policy.py
"""
import contextlib
import io
import subprocess
import sys
import tempfile
import unittest
from pathlib import Path
from unittest import mock

sys.path.insert(0, str(Path(__file__).resolve().parent.parent))
import headers_policy as hp  # noqa: E402

MARK = hp.MARK + "\n"


class PolicyTests(unittest.TestCase):
    def setUp(self):
        tmp = tempfile.TemporaryDirectory()
        self.addCleanup(tmp.cleanup)
        self.root = Path(tmp.name)
        files = {
            "src/main/a.cpp": '#include "x/Hand.h"\n//! 0x00100000 f\n',
            "include/x/Hand.h": '#include "x/Gen.h"\n',          # handwritten, tracked
            "include/x/Gen.h": MARK + '#include "y/Deep.h"\n',     # generated, reached
            "include/y/Deep.h": MARK,                              # generated, reached through Gen
            "include/y/Loose.h": MARK,                             # generated, reached by nothing
            "include/y/NewHand.h": "// mine\n",                   # handwritten, untracked
        }
        for p, t in files.items():
            (self.root / p).parent.mkdir(parents=True, exist_ok=True)
            (self.root / p).write_text(t, encoding="utf-8")
        self.git("init", "-q")
        self.git("add", "src/main/a.cpp", "include/x/Hand.h")
        for p in (mock.patch.object(hp, "ROOT", self.root),
                  mock.patch.object(hp, "IGNORE", self.root / "include" / ".gitignore")):
            p.start()
            self.addCleanup(p.stop)

    def git(self, *args):
        subprocess.run(["git", "-C", str(self.root), *args], check=True, capture_output=True)

    def run_(self, f):
        with contextlib.redirect_stdout(io.StringIO()) as out:
            code = f()
        return code, out.getvalue()

    def test_reached_untracked_headers_fail_the_check(self):
        code, out = self.run_(hp.check)
        self.assertEqual(code, 1)
        self.assertIn("include/x/Gen.h: included by include/x/Hand.h, not tracked", out)
        self.assertIn("include/y/Deep.h: included by include/x/Gen.h, not tracked", out)

    def test_write_ignores_only_unreached_generated_headers(self):
        code, out = self.run_(hp.write)
        self.assertEqual(code, 0)
        listed = [l for l in hp.IGNORE.read_text(encoding="utf-8").splitlines() if not l.startswith("#")]
        self.assertEqual(listed, ["/y/Loose.h"])
        self.git("add", "include/x/Gen.h", "include/y/Deep.h")
        self.assertEqual(self.run_(hp.check)[0], 0)

    def test_a_listed_header_that_becomes_needed_fails(self):
        self.run_(hp.write)
        self.git("add", "include/x/Gen.h", "include/y/Deep.h")
        (self.root / "src/main/b.cpp").write_text('#include "y/Loose.h"\n', encoding="utf-8")
        self.git("add", "src/main/b.cpp")
        code, out = self.run_(hp.check)
        self.assertEqual(code, 1)
        self.assertIn("include/y/Loose.h: included by src/main/b.cpp, not tracked", out)
        self.assertIn("yet named in include/.gitignore", out)
        self.run_(hp.write)
        self.assertNotIn("/y/Loose.h", hp.IGNORE.read_text(encoding="utf-8"))


if __name__ == "__main__":
    unittest.main()
