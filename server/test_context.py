"""packet context without a game: a small project folder, and words handed in by the test.
    python -m unittest server.test_context   (from the project's root)
"""
import json
import tempfile
import unittest
from pathlib import Path

from server.context import Context, problems

FILES = {
    "config/functions.csv": "module,start,end,body,mode,kind,name,class,slot,method,library\n"
        "code.bin,00100000,00100020,32,arm,-,,a::Base,2,,game\n"
        "code.bin,00100020,00100040,32,arm,-,,a::Kid,2,,game\n"
        "code.bin,00100040,00100060,32,arm,-,helper,,,,game\n"
        "code.bin,00100060,00100080,32,arm,-,,a::Other,2,,game\n"
        "code.bin,00100080,001000A0,32,arm,-,,a::Kid,,,game\n"
        "code.bin,001000A0,001000A4,4,arm,stub,,,,,import\n",
    "config/matched.csv": "where,symbol,source,key\n"
        "0x00100000,_ZN1a4Base3runEv,src/main/a/Base.cpp,k\n"
        "0x00100060,sub_00100060,src/main/a/Other.cpp,k\n"
        "0x00100080,sub_00100080,src/main/a/Kid2.cpp,k\n",
    "config/classes.csv": "module,typeinfo,class,bases,flags\ncode.bin,1,a::Kid,a::Base:0,public\n",
    "config/ctors.csv": "module,function,class,vtable,top,kind\ncode.bin,00100020,a::Kid,2,0,dtor\n",
    "config/fields.csv": "class,offset,width,type,functions,of\na::Kid,C,4,u,2,\na::Kid,4,4,p,1,\n",
    "config/bounds.csv": "module,start,after,before,scope,const\ncode.bin,00100020,_ZN1a3KidA,_ZN1a3KidZ,,\n",
    "include/a/Kid.h": "struct Kid : Base {\n    void run();   // code.bin:00100020\n};\nvoid helper(int);   // code.bin:00100040\n",
    "src/main/a/Base.cpp": "//! 0x00100000 _ZN1a4Base3runEv\nvoid a::Base::run() { helper(1); }\n",
    "src/main/a/Other.cpp": "//! 0x00100060 sub_00100060\nvoid f() {}\n",
    "src/main/a/Kid2.cpp": "//! 0x00100080 sub_00100080\nvoid g() {}\n",
}


class Words:
    """a program whose every word is `mov r0, r0` but the ones the test sets."""
    def __init__(self, words):
        self.words = words

    def word(self, addr):
        return self.words.get(addr, 0xE1A00000)


def bl(at, to):
    return 0xEB000000 | (((to - at - 8) >> 2) & 0xFFFFFF)


class ContextTests(unittest.TestCase):
    def setUp(self):
        self.tmp = tempfile.TemporaryDirectory()
        self.root = Path(self.tmp.name)
        for name, text in FILES.items():
            (self.root / name).parent.mkdir(parents=True, exist_ok=True)
            (self.root / name).write_text(text, encoding="utf-8")
        self.dupes = self.root / "dupes.json"
        self.dupes.write_text(json.dumps({"h": [{"m": "code.bin", "a": 0x100020}, {"m": "code.bin", "a": 0x100060}]}))
        self.words = {0x100024: bl(0x100024, 0x100040), 0x100028: bl(0x100028, 0x1000A0), 0x10002C: bl(0x10002C, 0x100030)}

    def tearDown(self):
        self.tmp.cleanup()

    def context(self, game=True):
        return Context(self.root, self.root / "config", (lambda module: Words(self.words)) if game else None, self.dupes)

    def test_the_class_its_header_and_the_family_s_match_in_the_same_slot(self):
        got = self.context().of("0x00100020")
        self.assertEqual(got["class"], {"name": "a::Kid", "bases": ["a::Base"], "virtual_slot": "2", "this_is_its": "dtor",
                                        "fields_seen": ["+0x4 4 bytes p", "+0xC 4 bytes u"]})
        self.assertEqual(got["header"]["path"], "include/a/Kid.h")
        self.assertEqual([(s["where"], "text" in s) for s in got["same_slot"]], [("0x00100000", True)])   # not a::Other's slot 2
        self.assertEqual([s["path"] for s in got["same_class"]], ["src/main/a/Kid2.cpp"])
        self.assertEqual(got["declared"]["line"], "void run();")
        self.assertEqual(got["name_bounds"]["after"], "_ZN1a3KidA")
        self.assertEqual([n["where"] for n in got["neighbours"]], ["0x00100000", "0x00100040", "0x00100060"])

    def test_calls_and_same_code_are_names_and_sources_only(self):
        got = self.context().of("0x00100020")
        self.assertEqual(got["calls"], [{"where": "0x00100040", "name": "helper", "declared": "void helper(int);", "in": "include/a/Kid.h"}])
        self.assertEqual([m["path"] for m in got["same_code"]["matched"]], ["src/main/a/Other.cpp"])
        self.assertEqual(sorted(got["same_code"]), ["matched", "note"])        # no group key, no hash

    def test_without_the_game_nothing_is_derived(self):
        got = self.context(game=False).of("0x00100020")
        self.assertNotIn("calls", got)
        self.assertNotIn("same_code", got)
        self.assertIn("same_slot", got)

    def test_instruction_text_is_caught_and_withheld(self):
        self.assertEqual(problems("class Kid {\n    int m_count;   // +0x4\n};\nvoid run() { add(1, 2); }\n"), [])
        self.assertTrue(problems("  00100020:  e92d4010  push {r4, lr}\n"))
        self.assertTrue(problems("    ldr r0, [r4, #8]\n"))
        self.assertTrue(problems("0x00100024 EB000005\n"))
        (self.root / "src/main/a/Base.cpp").write_text("//! 0x00100000 s\n// 00100000: e92d4010 push {r4, lr}\nvoid f() {}\n")
        got = self.context().of("0x00100020")
        self.assertEqual(list(got), ["withheld", "problems"])

    def test_an_unknown_function_has_no_context(self):
        self.assertEqual(self.context().of("0x00999999"), {})


if __name__ == "__main__":
    unittest.main()
