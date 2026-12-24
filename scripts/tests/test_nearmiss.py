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


class IdiomTests(unittest.TestCase):
    CAT = [{"id": "setter", "kind": "idiom", "diff": ["mov", "moveq"]},
           {"id": "arg", "kind": "idiom", "diff": ["mov", "nop"]}, {"id": "tpl", "kind": "template"}]

    def test_one_differing_word_names_its_idiom(self):
        self.assertEqual(nearmiss.idioms_for([("mov", "moveq")], self.CAT), ["setter"])
        self.assertEqual(nearmiss.idioms_for([["mov", "nop"]], self.CAT), ["arg"])

    def test_a_relocation_on_ours_is_the_same_word_and_two_words_name_none(self):
        self.assertEqual(nearmiss.idioms_for([("mov", "nop reloc")], self.CAT), ["arg"])
        self.assertEqual(nearmiss.idioms_for([("mov", "nop"), ("mov", "moveq")], self.CAT), [])
        self.assertEqual(nearmiss.idioms_for([("b", "bx")], self.CAT), [])

    def test_every_idiom_diff_in_the_catalog_is_a_pair(self):
        import strategies
        for s in strategies.catalog():
            if "diff" in s:
                self.assertEqual(s["kind"], "idiom", s["id"])
                self.assertEqual(len(s["diff"]), 2, s["id"])


if __name__ == "__main__":
    unittest.main()
