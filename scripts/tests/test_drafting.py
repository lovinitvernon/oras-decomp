"""scripts/drafting/ on made-up code; what needs the game and the compiler is skipped without them."""
import importlib
import os
import random
import re
import subprocess
import sys
import tempfile
import unittest
from collections import Counter
from pathlib import Path

ROOT = Path(__file__).resolve().parents[2]
FOLDER = ROOT / "scripts" / "drafting"
sys.path.insert(0, str(FOLDER))
import clean_source  # noqa: E402

TABLE = (ROOT / "config/as-v1.4/functions.csv").exists()
try:
    import common, alike, declarations, listing, reword, variants  # noqa: E401, E402
except ImportError as e:            # capstone is not installed: only the text tools can be tried
    raise unittest.SkipTest(f"needs {e.name}")

GAME = (ROOT / "orig/as-v1.4/exefs/code.bin").exists() and (ROOT / "toolchain/armcc").exists()


class Names(unittest.TestCase):
    def test_a_function_has_one_spelling(self):
        self.assertEqual(common.where("b387c", "DllField"), "DllField:0x000B387C")
        self.assertEqual(common.where("DllBox:0x20"), "DllBox:0x00000020")
        self.assertEqual(common.where("0x100000"), "0x00100000")
        self.assertEqual(common.where("code.bin:0x100000"), "0x00100000")
        self.assertEqual(common.symbol("DllField:0x000B387C"), "f_DllField_000B387C")
        self.assertEqual(common.symbol("0x00100000"), "sub_00100000")
        with self.assertRaises(SystemExit):
            common.where("DllField:door")

    def test_what_is_written_goes_to_the_named_folder(self):
        old = os.environ.get("DECOMP_CHECK_TEMP")
        with tempfile.TemporaryDirectory() as tmp:
            os.environ["DECOMP_CHECK_TEMP"] = tmp
            try:
                self.assertEqual(common.folder("x"), Path(tmp) / "x")
            finally:
                del os.environ["DECOMP_CHECK_TEMP"]
                if old:
                    os.environ["DECOMP_CHECK_TEMP"] = old


class Distance(unittest.TestCase):
    def test_registers_and_callees_are_not_structure(self):
        self.assertEqual(common.outline("ldr r4,[sl,4]"), common.outline("ldr r5,[r0,4]"))
        self.assertNotEqual(common.outline("ldr r4,[sl,4]"), common.outline("ldr r4,[sl,8]"))
        self.assertEqual(common.outline("push {r4,r5,lr}"), "push {3}")
        self.assertEqual(common.outline("bl 1234"), common.outline("bl 5678"))

    def test_words_put_in_or_left_out_are_counted_once(self):
        self.assertEqual(common.count(common.edits(list("abcdef"), list("abxcdef"))), 1)
        self.assertEqual(common.count(common.edits(list("abcdef"), list("abcdef"))), 0)


SOURCE = """#include "types.h"
struct Unk_A { u32 unk_0; };
static u32 First(Unk_A* a) {
    return a->unk_0;
}
//! DllField:0x000B387C
extern "C" u32 f_DllField_000B387C(Unk_A* a) {
    return First(a);
}

static u32 Second(Unk_A* a) { return a->unk_0 + 1; }

//! DllField:0x000B39A4 f_DllField_000B39A4 set=fpreg
static u32 Third(Unk_A* a) {
    return 3;
}
extern "C" u32 f_DllField_000B39A4(Unk_A* a) {
    return Second(a) + Third(a);
}
"""


class Sources(unittest.TestCase):
    def test_a_helper_between_two_functions_belongs_to_the_next(self):
        one, two = common.blocks(SOURCE)
        self.assertEqual(one[:3], ("DllField:0x000B387C", "f_DllField_000B387C", ""))
        self.assertEqual(two[:3], ("DllField:0x000B39A4", "f_DllField_000B39A4", "fpreg"))
        self.assertNotIn("Second", one[4])
        self.assertIn("static u32 Second", two[3])
        self.assertNotIn("return First(a)", two[3])      # the other function is not there

    def test_lines_that_share_a_function_and_functions_in_a_namespace(self):
        text = "namespace a {\nstruct B { ~B(); };\n//! 0x1 _ZN1a1BD1Ev\n//! 0x2 _ZN1a1BD0Ev\nB::~B() {\n}\n}\n"
        one, two = common.blocks(text)
        self.assertEqual((one[1], two[1]), ("_ZN1a1BD1Ev", "_ZN1a1BD0Ev"))
        self.assertEqual(one[4], two[4])
        whole = common.source(*one)
        self.assertEqual(whole.count("{"), whole.count("}"))

    def test_the_line_stands_right_above_the_function(self):
        place, name, flags, before, own = common.blocks(SOURCE)[1]
        lines = common.source(place, name, flags, before, own).splitlines()
        at = lines.index("//! DllField:0x000B39A4 f_DllField_000B39A4 set=fpreg")
        self.assertTrue(lines[at + 1].startswith('extern "C" u32 f_DllField_000B39A4'))
        self.assertEqual(common.blocks("\n".join(lines) + "\n")[0][:3], (place, name, flags))


class Variants(unittest.TestCase):
    def filled(self, text):
        t = variants.Template(text)
        return [t.fill(c) for c in t.choices()]

    def test_choices_orders_and_places_that_go_together(self):
        self.assertEqual(self.filled("a {{x||y}} b"), ["a x b", "a y b"])
        self.assertEqual(self.filled("{{a = 1;; b = 2}}"), ["a = 1; b = 2;", "b = 2; a = 1;"])
        self.assertEqual(self.filled("F({{p: u32 a,, s32 b}}) f({{p: a,, b}})"), ["F(u32 a, s32 b) f(a, b)", "F(s32 b, u32 a) f(b, a)"])
        self.assertEqual(self.filled("{{t: u32||s32}} {{t: x||y}}"), ["u32 x", "s32 y"])
        self.assertEqual(len(self.filled("{{a||b{{c||d}}}} {{e||f}}")), 8)
        self.assertEqual(self.filled("{{a OR b||c}}"), ["a || b", "c"])

    def test_ordinary_braces_and_shifts_stay(self):
        for text in ("u32 t[2][2] = {{1, 2}, {3, 4}};", "a << 2 | b >> 3; c || d;", "struct A { struct { u32 x; } y; };"):
            self.assertEqual(self.filled(text), [text])
        with self.assertRaises(SystemExit):
            variants.Template("{{t: a||b}} {{t: a||b||c}}")

    def test_short_names(self):
        text = "//= ASK => F_1048\nASK(D_10AA50, S_36130C); SELF();\n"
        self.assertEqual(variants.shorten(text, "DllField:0x00000010", "me"),
                         "f_DllField_00001048(data_DllField_0010AA50, sub_0036130C); me();\n")

    def test_climbing_finds_the_best_without_trying_all(self):
        want, asked = (3, 1, 4, 2, 0), []

        def score(choices):
            asked.extend(choices)
            return [(0, sum(a != b for a, b in zip(c, want))) for c in choices]

        best, _ = variants.climb([5, 5, 5, 5, 5], score, tries=300)
        self.assertEqual(best, want)
        self.assertLess(len(asked), 300)
        self.assertEqual(len(asked), len(set(asked)))

    def test_wordings_get_their_own_names_in_one_file(self):
        own = common.blocks(SOURCE)[1][4]
        text = variants._renamed(own, "f_DllField_000B39A4", 7)
        self.assertIn("Third_v7(a)", text)
        self.assertIn("f_DllField_000B39A4_v7(", text)
        self.assertIn("Second(a)", text)                # shared by all of them
        self.assertIsNone(variants._renamed("struct A { u32 a; };\nvoid f() { }\n", "f", 1))


class Cleaning(unittest.TestCase):
    def test_only_what_nothing_uses_goes(self):
        text = ('#include "types.h"\n\nstruct Unk_Gone;\nstruct Unk_Kept { u32 a; };\nstruct Unk_Only {\n    Unk_Kept* k;\n};\n'
                'extern "C" {\nvoid f_a(Unk_Kept* a);\nvoid f_b(u32 a);\n}\nextern const u32 data_1;\nstatic const u32 sTable[2] = {1, 2};\n'
                '// asks f_b\nstatic u32 Ask(u32 a) {\n    return a;\n}\n//! 0x1 g\nvoid g(Unk_Kept* k) {\n    f_a(k);\n}\n')
        out, gone = clean_source.clean(text)
        self.assertEqual(set(gone), {"Unk_Gone", "Unk_Only", "f_b", "data_1", "sTable", "Ask"})
        for kept in ("struct Unk_Kept", "void f_a", "//! 0x1 g\nvoid g", '#include "types.h"'):
            self.assertIn(kept, out)
        self.assertNotIn("asks f_b", out)                # the comment goes with its helper
        self.assertEqual(clean_source.clean(out), (out, []))

    def test_what_a_file_is_there_for_stays(self):
        text = "struct A {\n    A(u8* a);\n};\nextern u8 data_2[];\n//! 0x1 s\nA data_1(data_2);\n"
        self.assertEqual(clean_source.clean(text), (text, []))
        text = "template <class T>\nstatic void Drop(T* a) {\n    a->x = 0;\n}\n//! 0x1 g\nvoid g() {\n}\n"
        self.assertEqual(clean_source.clean(text)[0], "//! 0x1 g\nvoid g() {\n}\n")

    def test_a_chain_goes_as_a_whole(self):
        text = "struct A { u32 a; };\nstatic u32 One(A* a) { return a->a; }\nstatic u32 Two(A* a) { return One(a); }\nvoid g() {\n}\n"
        self.assertEqual(clean_source.clean(text)[0], "void g() {\n}\n")


class Rewording(unittest.TestCase):
    def test_the_helpers_a_function_uses_may_change_and_the_top_not(self):
        own = common.blocks(SOURCE)[1][4].replace("    return 3;", "    u32 x = a->unk_0;\n    u32 y = x + 2;\n    if (x != 0) {\n        y = x;\n    }\n    return y;")
        before = common.blocks(SOURCE)[1][3]
        top, parts = variants.pieces(before, own)
        self.assertIn("struct Unk_A", top)
        self.assertEqual(len(parts), 2)
        self.assertIn("Second", parts[0])
        rng, seen = random.Random(1), set()
        for _ in range(60):
            new = reword.change(tuple(parts), rng)
            if new:
                seen.add(new)
        self.assertGreater(len(seen), 3)

    def test_plainer_words(self):
        self.assertIn("    return a->b;\n", list(reword.plainer("    u32 x = a->b;\n    return x;\n")))


class Alike(unittest.TestCase):
    A = ["push {r4,lr}", "mov r4,r0", "ldr r0,[r4,8]", "bl 1000", "cmp r0,0", "bne L", "pop {r4,pc}"]
    B = ["push {r5,lr}", "mov r5,r0", "ldr r0,[r5,0x1c]", "bl 2000", "cmp r0,1", "bne L", "pop {r5,pc}"]

    def test_groups_leave_registers_numbers_and_callees_out(self):
        found = alike.group([("a", 28, self.A), ("b", 28, self.B), ("c", 28, self.A[::-1])])
        self.assertEqual([[x[0] for x in g] for g in found], [["a", "b"]])

    def test_the_closest_solved_one(self):
        kinds = [[alike.kind(x) for x in t] for t in (self.A[::-1], self.B + ["bx lr"])]
        index = alike.build_index(kinds)
        self.assertEqual(alike.closest([alike.kind(x) for x in self.A], kinds, index)[0], (1, 1))


class Reading(unittest.TestCase):
    def test_a_listing_names_its_jumps_and_reads_its_pool(self):
        lines = ["cmp r0,0", "beq L10", "vldr s0,=[14]", "ldr r1,=[18]", "bx lr", "W 3F800000", "W 5000"]
        self.assertEqual(listing.listing(lines), "cmp r0,0 ; beq L10 ; vldr s0,=1f ; ldr r1,=5000 ; L10: bx lr")

    def test_declarations_are_told_from_calls(self):
        lines = [("a.cpp", 'extern "C" u32 f_X_00000010(void* a, u32 b);'), ("b.cpp", "u32 f_X_00000010(void* a, u32 b);"),
                 ("b.cpp", "    return f_X_00000010(a, 2);"), ("c.cpp", "    f_X_00000010(a, 1);"), ("d.h", "struct Unk_A : Unk_B {")]
        found, example = declarations.declarations({"f_X_00000010", "Unk_A"}, lines)
        self.assertEqual(found["f_X_00000010"], Counter({"u32 f_X_00000010(void* a, u32 b)": 2}))
        self.assertEqual(example["Unk_A", "struct Unk_A : Unk_B"], "d.h")


class Commands(unittest.TestCase):
    def test_every_command_explains_itself_and_is_on_the_page(self):
        page = (FOLDER / "README.md").read_text(encoding="utf-8")
        for path in sorted(FOLDER.glob("*.py")):
            module = importlib.import_module(path.stem)
            if not hasattr(module, "main"):
                continue
            self.assertIn(path.name, page)
            r = subprocess.run([sys.executable, "-I", str(path), "--help"], capture_output=True, text=True, encoding="utf-8", cwd=ROOT)
            self.assertEqual(r.returncode, 0, r.stderr)
            self.assertIn(f"scripts/drafting/{path.name}", r.stdout)

    def test_the_draft_file_on_the_page_can_be_read(self):
        text = re.search(r"```cpp\n(.*?)```", (FOLDER / "README.md").read_text(encoding="utf-8"), re.S)[1]
        (place, name, _, before, own), = common.blocks(text)
        template = variants.Template(variants.shorten(before + own, place, name))
        self.assertEqual(len(template), 6)
        self.assertIn("f_DllField_00001048(door, on); door->unk_8 = on;", template.fill((2, 1)))

    def test_or_in_every_kind_of_choice(self):
        self.assertEqual(variants.Template("{{x = a OR b;; y = 2}}").fill((0,)), "x = a || b; y = 2;")
        self.assertEqual(variants.Template("f({{a OR b,, c}})").fill((1,)), "f(c, a || b)")
        self.assertEqual(variants.Template("{{a OR b||c}}").fill((0,)), "a || b")

    def test_nothing_of_one_game_or_one_computer_is_written_into_them(self):
        for path in FOLDER.glob("*.py"):
            text = path.read_text(encoding="utf-8")
            code = re.sub(r'""".*?"""', "", text, flags=re.S)     # the explanations may name a module
            self.assertNotRegex(text, r"[A-Za-z]:[\\/](?![\\/])\w", path.name)
            self.assertNotRegex(code, r"Dll[A-Z]\w+:0x|[ao][sr]-v1\.4", path.name)


@unittest.skipUnless(GAME, "needs your own copy of the game in orig/ and the compiler in toolchain/")
class WithTheGame(unittest.TestCase):
    """a solved function of the project: found, spoiled, solved again."""

    @classmethod
    def setUpClass(cls):
        table = common.table()
        cls.place, cls.path = next((w, p) for w, p in sorted(common.solved().items())
                                   if w in table and table[w]["mode"] == "arm" and 60 <= table[w]["size"] <= 120
                                   and "generated" not in p and (ROOT / p).exists()
                                   and len(common.blocks((ROOT / p).read_text(encoding="utf-8"))) == 1)

    def run_command(self, name, *args, **env):
        return subprocess.run([sys.executable, "-I", str(FOLDER / name), *map(str, args)], capture_output=True, text=True, encoding="utf-8",
                              cwd=ROOT, env={**os.environ, "MATCH_NO_ATTEMPTS": "1", **env})

    def test_a_right_draft_matches_and_a_wrong_one_never_does(self):
        text = (ROOT / self.path).read_text(encoding="utf-8")
        place, name, flags, before, own = common.blocks(text)[0]
        with tempfile.TemporaryDirectory() as tmp:
            draft = Path(tmp) / "draft.cpp"
            trick = "static volatile u32 sTrick;\n" + own          # the same bytes, but not honest
            draft.write_text(before + "\n" + f"//! {place} {name}\n{trick}\n//! {place} {name}\n{own}", encoding="utf-8")
            r = self.run_command("drafts.py", draft, "--jobs", "1", DECOMP_CHECK_TEMP=tmp)
            self.assertIn("1 of 1 match", r.stdout, r.stdout + r.stderr)
            self.assertIn("form 2", r.stdout)
            out = Path(tmp) / "drafts" / (common.symbol(place) + ".cpp")
            self.assertNotIn("volatile", out.read_text(encoding="utf-8"))
            r = self.run_command("check_files.py", out, "--jobs", "1", DECOMP_CHECK_TEMP=tmp)
            self.assertIn("ALL MATCH", r.stdout, r.stdout + r.stderr)
            draft.write_text(before + "\n" + f"//! {place} {name}\n{trick}", encoding="utf-8")
            r = self.run_command("drafts.py", draft, "--jobs", "1", DECOMP_CHECK_TEMP=tmp)
            self.assertIn("says hack (volatile)", r.stdout + r.stderr)
            other = next(w for w, x in sorted(common.table().items()) if x["mode"] == "arm" and x["size"] > 60 and w != place)
            draft.write_text(before + "\n" + f"//! {other} {name}\n{own}", encoding="utf-8")      # another function's code
            r = self.run_command("drafts.py", draft, "--jobs", "1", DECOMP_CHECK_TEMP=tmp)
            self.assertIn("0 of 1 match", r.stdout, r.stdout + r.stderr)
            r = self.run_command("check_files.py", draft, "--jobs", "1", DECOMP_CHECK_TEMP=tmp)
            self.assertEqual(r.returncode, 1, r.stdout + r.stderr)

    def test_listing_prints_it(self):
        r = self.run_command("listing.py", self.place)
        self.assertIn(self.place, r.stdout)
        self.assertGreater(len(r.stdout), 60)


if __name__ == "__main__":
    unittest.main()
