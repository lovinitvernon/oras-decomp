"""Checks for scripts/runner.py that need neither the game nor the compiler.

  python -I -m unittest discover -s scripts -p test_runner.py
"""
import json
import tempfile
import unittest
from pathlib import Path
from unittest import mock

import runner


ANSWER = """Notes first.

```cpp
// file: src/main/a/A.cpp
//! 0x00100000 _ZN1A1fEv
void f() {}
```

```cpp
// file: ../../outside.cpp
//! 0x00100010 g
```

```cpp
// no file line
//! 0x00100020 h
```

```python
// file: src/main/b.py
//! 0x00100030 i
```
"""


class ImportTests(unittest.TestCase):
    def setUp(self):
        self.tmp = tempfile.TemporaryDirectory()
        self.base = Path(self.tmp.name)
        self.answer = self.base / "answer.md"
        self.answer.write_text(ANSWER, encoding="utf-8")
        self.p = [mock.patch.object(runner.config, "BUILD", self.base / "build"),
                  mock.patch.object(runner, "verify", lambda paths, out: {"paths": [str(p) for p in paths]})]
        for p in self.p:
            p.start()

    def tearDown(self):
        for p in self.p:
            p.stop()
        self.tmp.cleanup()

    def test_only_safe_file_blocks_with_markers(self):
        doc, written, refused = runner.import_answer(self.answer, "t")
        self.assertEqual([w for _, w in refused], ["not a path under src/ to a .c or .cpp file", "no `// file:` line"])
        self.assertEqual([w.relative_to((self.base / "build").resolve()).as_posix() for w in written],
                         ["runner/imports/t/main/a/A.cpp"])
        self.assertIn("void f() {}", written[0].read_text(encoding="utf-8"))
        self.assertFalse((self.base / "outside.cpp").exists())

    def block(self, path, body="//! 0x00100000 f\nvoid f() {}\n"):
        return f"```cpp\n// file: {path}\n{body}```\n"

    def refused(self, *blocks):
        self.answer.write_text("".join(blocks) + self.block("src/main/ok.cpp"), encoding="utf-8")
        _, written, refused = runner.import_answer(self.answer, "r")
        self.assertEqual(len(written), 1)
        return [w for _, w in refused]

    def test_paths_that_leave_the_folder_are_refused(self):
        for bad in ("C:x.cpp", "C:/x.cpp", "/etc/x.cpp", "\\\\host\\x.cpp", "src/../../x.cpp",
                    "src/./x.cpp", "src/main/x.h", "src/main/x.cpp:stream", "src/"):
            with self.subTest(bad=bad):
                self.assertEqual(self.refused(self.block(bad)), ["not a path under src/ to a .c or .cpp file"])
                for f in (self.base / "build" / "runner" / "imports").iterdir():
                    import shutil
                    shutil.rmtree(f)

    def test_includes_outside_the_headers_are_refused(self):
        for inc in ('"C:/secret.h"', '"/etc/x.h"', '"../../orig/x.h"', '<a/../../b.h>'):
            with self.subTest(inc=inc):
                body = f"#include {inc}\n//! 0x00100000 f\nvoid f() {{}}\n"
                self.assertIn("reaches outside include/", self.refused(self.block("src/main/a.cpp", body))[0])
                import shutil
                shutil.rmtree(self.base / "build" / "runner" / "imports" / "r")

    def test_a_file_twice_is_refused(self):
        self.assertEqual(self.refused(self.block("src/main/ok.cpp")), ["the same file twice"])

    def test_names_and_reuse(self):
        for bad in ("../x", "a/b", "", ".hidden", "x" * 80):
            with self.subTest(bad=bad), self.assertRaises(SystemExit):
                runner.import_answer(self.answer, bad)
        runner.import_answer(self.answer, "once")
        with self.assertRaises(SystemExit):
            runner.import_answer(self.answer, "once")

    def test_too_large(self):
        self.answer.write_bytes(b"x" * (runner.MAX_ANSWER + 1))
        with self.assertRaises(SystemExit):
            runner.import_answer(self.answer, "big")

    def test_an_answer_without_blocks_stops(self):
        self.answer.write_text("no code here", encoding="utf-8")
        with self.assertRaises(SystemExit):
            runner.import_answer(self.answer, "t")


class JournalTests(unittest.TestCase):
    def test_finished_steps_are_known(self):
        with tempfile.TemporaryDirectory() as tmp:
            j = Path(tmp) / "journal.jsonl"
            j.write_text("\n".join(json.dumps(e) for e in [
                {"event": "start", "step": "a"}, {"event": "end", "step": "a", "code": 0},
                {"event": "start", "step": "b"}, {"event": "end", "step": "b", "code": 2}]) + "\n", encoding="utf-8")
            self.assertEqual(runner.journal(j), {"a": 0, "b": 2})


class WaitingTests(unittest.TestCase):
    def test_build_matches_not_in_src_are_listed(self):
        import sqlite3
        with tempfile.TemporaryDirectory() as tmp:
            db = sqlite3.connect(":memory:")
            db.executescript(runner.attempts.SCHEMA)
            v = runner.config.VERSION
            rows = [(100, v, "0x00100000", "code.bin:00100000", "a", "h", "build/x/a.cpp", "match"),
                    (100, v, "0x00100010", "code.bin:00100010", "b", "h", "src/main/b.cpp", "match"),
                    (100, v, "0x00100020", "code.bin:00100020", "c", "h", "build/x/c.cpp", "differ"),
                    (100, v, "0x00100030", "code.bin:00100030", "d", "h", "build/x/d.cpp", "match"),
                    (1, v, "0x00100040", "code.bin:00100040", "e", "h", "build/x/e.cpp", "match")]
            db.executemany("INSERT INTO attempt (at, version, where_, func, symbol, text, path, status) "
                           "VALUES (?,?,?,?,?,?,?,?)", rows)
            Path(tmp, "report.json").write_text(json.dumps([{"where": "0x00100030", "status": "match"}]))
            with mock.patch.object(runner.attempts, "db", lambda: db), \
                    mock.patch.object(runner.config, "BUILD", Path(tmp)):
                got = [w for w, *_ in runner.waiting(50)]
        self.assertEqual(got, ["0x00100000"])     # not src, not matched in src already, not before the run

    def test_first_start(self):
        with tempfile.TemporaryDirectory() as tmp:
            j = Path(tmp) / "journal.jsonl"
            self.assertIsNone(runner.first_start(j))
            j.write_text(json.dumps({"event": "start", "at": 5}) + "\n" + json.dumps({"at": 9}) + "\n")
            self.assertEqual(runner.first_start(j), 5)


if __name__ == "__main__":
    unittest.main()
