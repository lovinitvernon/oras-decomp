"""integrate.py on synthetic sources: no game, no compiler."""
import sys
import tempfile
import unittest
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent.parent))
import integrate  # noqa: E402

D1 = '''#include "types.h"

struct t_00300000 { ~t_00300000(); };  // a member type known by its destructor
void sub_00139DA4(void*);  // a guess: frees what it is given
void sub_00139DA4(void*);  // a guess: frees what it is given

namespace a {
class C {
public:
    t_00300000 m_4;  // a guess: its type from the destructor
    virtual ~C();
};
//! 0x00200020 _ZN1a1CD1Ev
C::~C() {
}
}
'''


class Integrate(unittest.TestCase):
    def test_demangle(self):
        self.assertEqual(integrate.demangle_dtor("_ZN3app4tool14DrawLytTextureD0Ev"),
                         (["app", "tool", "DrawLytTexture"], "D0"))
        self.assertEqual(integrate.demangle_dtor("_ZN8PFIDFuncD1Ev"), (["PFIDFunc"], "D1"))
        self.assertEqual(integrate.demangle_dtor("_ZN1a1C3getEv"), (None, None))

    def test_a_repeated_declaration_is_dropped_once(self):
        out = integrate.dedupe(D1)
        self.assertEqual(out.count("void sub_00139DA4(void*);"), 1)
        self.assertEqual(out.count("namespace a {"), 1)

    def test_d0_and_d1_share_one_definition(self):
        with tempfile.TemporaryDirectory() as d:
            p1, p0 = Path(d) / "d1.cpp", Path(d) / "d0.cpp"
            p1.write_text(D1, encoding="utf-8")
            p0.write_text(D1.replace("//! 0x00200020 _ZN1a1CD1Ev", "//! 0x00200000 _ZN1a1CD0Ev"), encoding="utf-8")
            plans, problems = integrate.build([("0x00200000", "member-teardown:plain", p0),
                                               ("0x00200020", "member-teardown:plain", p1)], {})
        self.assertEqual(problems, [])
        (path, text, marks, _, named), = plans
        self.assertEqual(path.relative_to(integrate.ROOT).as_posix(), "src/main/a/C.cpp")
        self.assertEqual(marks, [("0x00200020", "_ZN1a1CD1Ev"), ("0x00200000", "_ZN1a1CD0Ev")])
        self.assertIn("//! 0x00200020 _ZN1a1CD1Ev\n//! 0x00200000 _ZN1a1CD0Ev\nC::~C()", text)
        self.assertIsNone(named)

    def test_different_bodies_are_left_for_a_person(self):
        with tempfile.TemporaryDirectory() as d:
            p1, p0 = Path(d) / "d1.cpp", Path(d) / "d0.cpp"
            p1.write_text(D1, encoding="utf-8")
            p0.write_text(D1.replace("//! 0x00200020 _ZN1a1CD1Ev", "//! 0x00200000 _ZN1a1CD0Ev")
                          .replace("C::~C() {\n", "C::~C() {\n    m_4.x = 0;\n"), encoding="utf-8")
            plans, problems = integrate.build([("0x00200000", "s", p0), ("0x00200020", "s", p1)], {})
        self.assertEqual(plans, [])
        self.assertIn("bodies differ", problems[0])

    def test_a_member_type_named_by_its_destructor(self):
        named = integrate.name_types(D1, "code.bin", {("code.bin", 0x300000): "b::Member"})
        self.assertIn("class Member {  // a member's class, from its destructor's address\npublic:\n    ~Member();", named)
        self.assertIn("::b::Member m_4;", named)
        self.assertNotIn("t_00300000", named)
        self.assertIsNone(integrate.name_types(D1, "code.bin", {}))
        self.assertIsNone(integrate.name_types(D1, "code.bin", {("code.bin", 0x300000): "a::C"}))  # clashes

    def test_waiting_list_lines_are_read_too(self):
        with tempfile.TemporaryDirectory() as d:
            m = Path(d) / "waiting.txt"
            m.write_text("  MATCH 0x00200020 by member-teardown:plain (build/x/a.cpp)\n"
                         "DllX:0x00000010 _ZN1a1CD1Ev build/y/b.cpp (strategies.py)\n", encoding="utf-8")
            got = [(w, s, p.relative_to(integrate.ROOT).as_posix()) for w, s, p in integrate.read_entries(m)]
        self.assertEqual(got, [("0x00200020", "member-teardown:plain", "build/x/a.cpp"),
                               ("DllX:0x00000010", "strategies.py", "build/y/b.cpp")])


if __name__ == "__main__":
    unittest.main()
