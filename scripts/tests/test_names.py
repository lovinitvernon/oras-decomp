"""Tests for scripts/names.py (no game): the rules on a made-up list, and the list of the project itself."""
import sys
import tempfile
import unittest
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent.parent))
import names  # noqa: E402

HEAD = "where,name,from,status\n"
KNOWN = {("DllA", 0x180), ("DllA", 0x200), ("DllB", 0x180), ("code.bin", 0x100000)}
GOOD = HEAD + ("DllA:0x00000180,ScrCmd_One,script-command,proven\nDllA:0x00000200,a::B::Run,export,proven\n"
               "DllB:0x00000180,ScrCmd_One,script-command,proven\n0x00100000,Heap_Alloc,ours,guess\n")


class Rules(unittest.TestCase):
    def bad(self, text, *says):
        got = names.problems(text, KNOWN)
        self.assertEqual(len(got), len(says), got)
        for line, word in zip(got, says):
            self.assertIn(word, line)

    def test_a_good_list(self):         # the same name in two programs is fine
        self.bad(GOOD)

    def test_places(self):
        self.bad(HEAD + "DllA:0x180,x,ours,guess\n", "not written like")
        self.bad(HEAD + "code.bin:0x00100000,x,ours,guess\n", "not written like")
        self.bad(HEAD + "DllA:0x00000184,x,ours,guess\n", "not a function")
        self.bad(HEAD + "DllA:0x00000200,x,ours,guess\nDllA:0x00000180,y,ours,guess\n", "not in order")
        self.bad(HEAD + "DllA:0x00000180,x,ours,guess\nDllA:0x00000180,y,ours,guess\n", "there twice")

    def test_one_name_once_in_a_program(self):
        self.bad(HEAD + "DllA:0x00000180,x,ours,guess\nDllA:0x00000200,x,ours,guess\n", "has the name x too")

    def test_names(self):
        for name in ("1x", "a b", "x()", "a::", "C:/x", "f_DllA_00000180", "sub_00100000", "caf\u00e9", "", "x" * 121):
            self.bad(HEAD + f"DllA:0x00000180,{name},ours,guess\n", "is not a name")

    def test_sources(self):
        self.bad(HEAD + "DllA:0x00000180,x,rumour,guess\n", "from is one of")
        self.bad(HEAD + "DllA:0x00000180,x,ours,sure\n", "status is one of")
        self.bad(HEAD + "DllA:0x00000180,x,ours,proven\n", "is a guess")
        self.bad(HEAD + "DllA:0x00000180,ScrCmd_X,ours,guess\n", "ScrCmd_ is for")
        self.bad(HEAD + "DllA:0x00000180,X,script-command,proven\n", "ScrCmd_ is for")

    def test_nothing_but_the_four_columns(self):        # no number, note or comment beside a name
        self.bad(HEAD + "DllA:0x00000180,ScrCmd_X,script-command,proven,17\n", "5 columns")
        self.bad(HEAD + "# a note\n", "1 columns")
        self.bad("where,name\n", "the first line")
        self.bad(GOOD[:-1], "no line end")


class Reading(unittest.TestCase):
    def setUp(self):
        self.tmp = tempfile.TemporaryDirectory()
        self.path = Path(self.tmp.name) / "names.csv"

    def tearDown(self):
        self.tmp.cleanup()

    def test_a_name_is_found_however_the_place_is_written(self):
        self.path.write_text(GOOD, encoding="utf-8")
        rows = names.load(self.path)
        self.assertEqual(names.known("DllA:0x180", rows)["name"], "ScrCmd_One")
        self.assertEqual(names.known("code.bin:0x100000", rows)["symbol"], "Heap_Alloc")
        self.assertIsNone(names.known("0x00100004", rows))
        self.assertIsNone(names.known("nonsense", rows))

    def test_a_missing_older_or_broken_list_is_no_error(self):
        self.assertEqual(names.load(self.path), {})
        for raw in (b"", b"\xff\xfe\x00", b"where,name\nDllA:0x180,x\n", b"where,name,from,status\nDllA:0x180\nx,y,z,w\n",
                    b"where,name,from,status\nDllA:0x180,x,rumour,guess\nDllA:0x200,x,ours,sure\n",
                    b"where,name,from,status\nDllA:0x180," + b"x" * 121 + b",ours,guess\n"):
            self.path.write_bytes(raw)
            self.assertEqual(names.load(self.path), {})

    def test_the_symbol_of_a_cpp_name(self):
        self.path.write_text('address,mangled,demangled\n1,_ZN1a1B3RunEb,a::B::Run(bool)\n2,_ZN1a1B2GoEb,a::B::Go(bool)\n'
                             '3,_ZN1a1B2GoEv,a::B::Go()\n', encoding="utf-8")
        self.assertEqual(names.symbol("a::B::Run", self.path), "_ZN1a1B3RunEb")
        self.assertIsNone(names.symbol("a::B::Go", self.path))          # two of them: not known which
        self.assertIsNone(names.symbol("a::B::No", self.path))
        self.assertIsNone(names.symbol("a::B::Run", self.path.with_name("none")))


class Structors(unittest.TestCase):
    def check(self, *lines):
        return names.problems("where,name,from,status\n" + "".join(x + "\n" for x in lines),
                              {("DllA", 0x10), ("DllA", 0x20)})

    def test_a_class_may_have_several_destructors(self):
        self.assertEqual(self.check("DllA:0x00000010,a::B::~B,class-table,proven",
                                    "DllA:0x00000020,a::B::~B,class-table,proven"), [])

    def test_other_names_may_not_repeat_and_a_destructor_is_its_classes(self):
        self.assertTrue(self.check("DllA:0x00000010,a::B::Go,ours,guess", "DllA:0x00000020,a::B::Go,ours,guess"))
        self.assertTrue(self.check("DllA:0x00000010,a::B::~C,class-table,proven"))
        self.assertTrue(self.check("DllA:0x00000010,~B,class-table,proven"))
        self.assertTrue(self.check("DllA:0x00000010,a::B::Go,class-table,proven"))


class TheList(unittest.TestCase):
    def test_the_projects_own_list_is_in_order(self):
        text = (names.CONFIG / "names.csv").read_bytes().replace(b"\r\n", b"\n").decode("utf-8")
        self.assertEqual(names.problems(text, names.functions()), [])


if __name__ == "__main__":
    unittest.main()
