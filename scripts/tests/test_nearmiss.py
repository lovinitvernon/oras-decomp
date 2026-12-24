"""nearmiss.py: the pieces that need no game (synthetic data)."""
import sys
import unittest
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent.parent))
import nearmiss  # noqa: E402


class MnemonicTests(unittest.TestCase):
    def test_operands_are_left_out(self):
        self.assertEqual(nearmiss.mnemonic("ldr r1, [pc, #0x18]"), "ldr pc-rel")
        self.assertEqual(nearmiss.mnemonic("ldr r0, [r4, #0x10]"), "ldr")
        self.assertEqual(nearmiss.mnemonic("push {r4, r5, r6, lr}"), "push 4")
        self.assertEqual(nearmiss.mnemonic("b #0x2ffaac"), "b")
        self.assertEqual(nearmiss.mnemonic(None), ".word")

    def test_signature_is_the_game_shape_and_the_gap(self):
        d = {"size_game": 3, "size_ours": 1, "game": ["ldr pc-rel", "str", "bx"]}
        self.assertEqual(nearmiss.signature(d), "game 3 words, ours 1 (+2) | game: ldr pc-rel str bx")
        self.assertEqual(nearmiss.signature({"error": "compile error"}), "error: compile error")


if __name__ == "__main__":
    unittest.main()
