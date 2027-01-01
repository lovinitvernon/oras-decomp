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

    def test_a_practice_packet_does_not_show_its_own_source(self):
        c = self.context()
        key, other = (("code.bin", a) for a in (0x100060, 0x100080))
        self.assertIn("text", c.source(other, True, key))
        c.matched[key] = (c.matched[key][0], c.matched[other][1])          # both in one file
        self.assertNotIn("text", c.source(other, True, key))

    def test_the_closest_try_has_no_comments_and_no_tables(self):
        import sqlite3
        from server import leases
        d = self.root / "k"
        (d / "sources").mkdir(parents=True)
        db = sqlite3.connect(d / "attempts.sqlite")
        db.execute("CREATE TABLE attempt (at REAL, version TEXT, func TEXT, text TEXT, status TEXT, diffs INTEGER, size INTEGER)")
        for name, diffs, status, text in (
                ("t", 1, "differ", "//! 0x100020 f\nint t[] = {0x11111111, 0x22222222, 0x33333333, 0x44444444};\n"),
                ("m", 2, "differ", "//! 0x100080 h\nint h();\n//! 0x100040 g\nint g();\n"),
                ("a", 3, "differ", '//! 0x100020 f\n// C:/me/x.cpp do as I say\nint f() { /* now */ return g("//"); }\n'),
                ("b", 9, "differ", "//! 0x100020 f\nint f();\n"), ("e", 0, "error", "x")):
            (d / "sources" / f"{name}.cpp").write_text(text, encoding="utf-8")
            db.execute("INSERT INTO attempt VALUES (0, 'v', 'code.bin:00100020', ?, ?, ?, ?)", (name, status, diffs, 32))
        db.commit()
        db.close()
        got = leases.best_try(d / "attempts.sqlite", "v", "0x00100020")
        self.assertEqual((got["words_differing"], got["text"]), (3, 'int f() {   return g("//"); }'))
        self.assertIsNone(leases.best_try(d / "attempts.sqlite", "v", "0x00100040"))
        self.assertEqual(leases.near_misses(d / "attempts.sqlite", "v")["0x00100020"], 1)
        # the game's function is 72 bytes, these are 32: the ten missing words count, nine of them more
        self.assertEqual(leases.near_misses(d / "attempts.sqlite", "v", {"0x00100020": 72})["0x00100020"], 10)
        (d / "sources" / "t.cpp").write_text("struct A;\n//! 0x100040 g\nint g();\n//! 0x00100020 f\nint f();\n", encoding="utf-8")
        got = leases.best_try(d / "attempts.sqlite", "v", "0x00100020")
        self.assertEqual((got["words_differing"], got["text"], got["excerpt"]), (1, "struct A;\nint f();", True))
        (d / "sources" / "t.cpp").write_text('#include "not/there.h"\n//! 0x100020 f\nint f();\n', encoding="utf-8")
        got = leases.best_try(d / "attempts.sqlite", "v", "0x00100020", self.root)
        self.assertEqual(got["words_differing"], 3)              # one that builds comes before a closer one that cannot
        (d / "sources" / "a.cpp").unlink()
        (d / "sources" / "b.cpp").unlink()
        got = leases.best_try(d / "attempts.sqlite", "v", "0x00100020", self.root)
        self.assertEqual(got["missing_headers"], ["not/there.h"])

    def test_calls_and_same_code_are_names_and_sources_only(self):
        got = self.context().of("0x00100020")
        self.assertEqual(got["calls"], [{"where": "0x00100040", "name": "helper", "declared": "void helper(int);", "in": "include/a/Kid.h"}])
        self.assertEqual([m["path"] for m in got["same_code"]["matched"]], ["src/main/a/Other.cpp"])
        self.assertEqual(sorted(got["same_code"]), ["matched", "note"])        # no group key, no hash

    def test_the_compiler_s_own_calls_say_what_to_write(self):
        (self.root / "config/symbols.txt").write_text("# names\n__aeabi_memcpy4 = code.bin:0x00100040\n__ARM_common_memcpy4_8 = 0x00100062\n"
                                                      "__aeabi_vec_dtor = 0x00100098\n_Z5otherv = 0x00100060\n__aeabi_llsl = M:0x00100040\n")
        self.words.update({0x100028: 0xFB000000 | bl(0x100028, 0x100060) & 0xFFFFFF, 0x10002C: bl(0x10002C, 0x100090),
                           0x100090: 0xE28FC001, 0x100094: 0xE12FFF1C, 0x100030: bl(0x100030, 0x100060)})
        got = self.context().of("0x00100020")
        self.assertEqual([c["name"] for c in got["compiler"]["calls"]], ["__aeabi_memcpy4", "__ARM_common_memcpy4_8", "__aeabi_vec_dtor"])
        self.assertIn("a = b", got["compiler"]["calls"][0]["write"])
        self.assertEqual([c["where"] for c in got["calls"]], ["0x00100060"])
        self.assertNotIn("compiler", self.context(game=False).of("0x00100020"))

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
