"""scripts/ctor_members.py on synthetic instructions and rows: no game needed."""
import sys
import unittest
from pathlib import Path
from unittest import mock

sys.path.insert(0, str(Path(__file__).resolve().parent.parent))
import ctor_members  # noqa: E402
import teardown      # noqa: E402


def code(*lines):
    """(image, address, [(offset, text, word)]) with each line's branch target in its word."""
    out = []
    for i, text in enumerate(lines):
        target = int(text.split("#")[1], 16) if text.startswith(("bl ", "b ")) else 0
        out.append((i * 4, text, target))
    return object(), 0x100000, out


class CallsTests(unittest.TestCase):
    def calls(self, *lines, ctors=()):
        with mock.patch.object(teardown, "_insns", return_value=code(*lines)), \
                mock.patch.object(teardown, "_target", side_effect=lambda image, addr, off, w: w):
            return ctor_members.calls_on_members("0x00100000", lambda t: t in ctors)

    def test_members_by_offset_and_a_constructor_returning_this(self):
        got = self.calls("push {r4, lr}", "mov r4, r0", "add r0, r0, #0x10", "bl #0x200000",
                         "add r0, r0, #8", "bl #0x200000", "add r0, r4, #0x30", "bl #0x300000",
                         "mov r0, r4", "pop {r4, pc}", ctors={0x200000})
        self.assertEqual(got, [(0x10, 0x200000), (0x18, 0x200000), (0x30, 0x300000)])

    def test_what_a_call_returns_is_unknown_unless_a_constructor(self):
        got = self.calls("add r0, r0, #4", "bl #0x200000", "add r0, r0, #4", "bl #0x200004", "bx lr")
        self.assertEqual(got, [(4, 0x200000)])          # the second call's argument is not this+n

    def test_a_post_indexed_vtable_store_moves_this(self):
        got = self.calls("ldr r1, [pc, #0x10]", "str r1, [r0], #0x40", "bl #0x200000", "bx lr")
        self.assertEqual(got, [(0x40, 0x200000)])


class ProposalTests(unittest.TestCase):
    def test_two_owners_one_class_and_no_known_destructor(self):
        rows = [{"class": c, "member": "x::M", "module": "code.bin", "dtor": "00300000", "dtor_is": ""}
                for c in ("a::A", "a::B")]
        by = {"x::M": {"ctor": [], "dtor": []}}
        self.assertEqual(ctor_members.proposals(rows, by), [("code.bin", "00300000", "x::M", ["a::A", "a::B"])])
        self.assertEqual(ctor_members.proposals(rows[:1], by), [])                    # one owner
        known = {"x::M": {"ctor": [], "dtor": [("code.bin", 0x300100)]}}
        self.assertEqual(ctor_members.proposals(rows, known), [])                    # a method, not its destructor
        clash = rows + [{"class": "a::C", "member": "y::N", "module": "code.bin", "dtor": "00300000", "dtor_is": ""}]
        self.assertEqual(ctor_members.proposals(clash, {**by, "y::N": {"ctor": [], "dtor": []}}), [])


if __name__ == "__main__":
    unittest.main()
