"""scripts/tasks.py on synthetic rows: no game needed."""
import sys
import time
import unittest
from pathlib import Path
from unittest import mock

sys.path.insert(0, str(Path(__file__).resolve().parent.parent))
import tasks  # noqa: E402


def task(tid, functions, kind="function", **kw):
    r = {k: "" for k in tasks.FIELDS}
    r.update(id=tid, kind=kind, target=tid, tier="2", functions=functions)
    r.update(kw)
    return r


class MergeTests(unittest.TestCase):
    def test_state_kept_matched_closed_and_dropped(self):
        old = {"function:0x1": task("function:0x1", "0x1", state="claimed", agent="gemini", until="2099-01-01"),
               "function:0x2": task("function:0x2", "0x2", state="open"),
               "function:0x3": task("function:0x3", "0x3", state="open")}
        new = {"function:0x1": task("function:0x1", "0x1"), "function:0x4": task("function:0x4", "0x4")}
        out = {r["id"]: r for r in tasks.merge(old, new, {"0x2"})}
        self.assertEqual((out["function:0x1"]["state"], out["function:0x1"]["agent"]), ("claimed", "gemini"))
        self.assertEqual(out["function:0x4"]["state"], "open")
        self.assertEqual((out["function:0x2"]["state"], out["function:0x2"]["result"]), ("done", "all matched"))
        self.assertEqual(out["function:0x3"]["state"], "dropped")

    def test_family_roots_stop_at_an_unresolved_import(self):
        bases = {"a::C": ["a::B"], "a::B": ["?static:005BFFDC"]}
        self.assertEqual(tasks.root_of("a::C", bases), "a::B")


class SyncTests(unittest.TestCase):
    def test_claims_become_leases_and_expired_ones_reopen(self):
        rows = [task("function:0x1", "0x1 0x2", state="claimed", agent="gemini", until="2099-01-01"),
                task("function:0x3", "0x3", state="claimed", agent="codex", until="2000-01-01"),
                task("inventory:code.bin:missing", "00100000", kind="inventory", state="claimed", agent="x",
                     until="2099-01-01")]
        fake = mock.MagicMock()
        fake.claim.side_effect = lambda f, agent, hours, note: "claude" if f == "0x2" else None
        with mock.patch.dict(sys.modules, {"attempts": fake}):
            out, msgs = tasks.sync(rows, now=time.mktime(time.strptime("2026-12-16", "%Y-%m-%d")))
        self.assertEqual([c.args[0] for c in fake.claim.call_args_list], ["0x1", "0x2"])   # inventory: no lease
        self.assertIn("held by claude", msgs[0])
        self.assertEqual((out[1]["state"], out[1]["agent"]), ("open", ""))


if __name__ == "__main__":
    unittest.main()
