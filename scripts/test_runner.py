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
        doc, written = runner.import_answer(self.answer, "t")
        self.assertEqual([w.relative_to(self.base / "build").as_posix() for w in written],
                         ["runner/imports/t/main/a/A.cpp"])
        self.assertIn("void f() {}", written[0].read_text(encoding="utf-8"))
        self.assertFalse((self.base / "outside.cpp").exists())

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


if __name__ == "__main__":
    unittest.main()
