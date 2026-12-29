"""name_lines.py on a small made-up project: no game, no compiler."""
import json
import re
import struct
import sys
import tempfile
import unittest
from contextlib import redirect_stderr, redirect_stdout
from io import StringIO
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent.parent))
import name_lines as nl  # noqa: E402

BASE = """# made up
free = code.bin:0x00100000
bare = 0x00100010
taken = DllA:0x00000500
_ZN1A3runEv = DllA:0x00000100
_ZN1BC2Ev = DllA:0x00000510
_ZN5Unk_XC2Ev = code.bin:0x00100050
# BEGIN generated unknown structor imports
_ZN5Unk_GC2Ev = DllA:0x00000120  # generated
# END generated unknown structor imports
fixed = absolute:0x30000000
"""


class Fake(nl.Project):
    """code.bin's functions at 0x00100000.., stubs of DllA and DllB at 0x100.. and 0x200.."""

    def __init__(self, root, text=BASE):
        self.path = Path(root) / "symbols.txt"
        self.path.write_bytes(text.encode())
        self.build = Path(root) / "build"
        self.read_symbols(self.path.read_bytes())
        body = [0x100000 + 0x10 * i for i in range(12)]
        self.stubs = {("DllA", 0x100): ("code.bin", 0x100020), ("DllB", 0x200): ("code.bin", 0x100020),
                      ("DllA", 0x108): ("code.bin", 0x100000), ("DllB", 0x208): ("code.bin", 0x100000),
                      ("DllA", 0x110): ("code.bin", 0x100010), ("DllA", 0x118): ("code.bin", 0x100030),
                      ("DllB", 0x218): ("code.bin", 0x100030), ("DllA", 0x120): ("code.bin", 0x100040),
                      ("DllB", 0x220): ("code.bin", 0x100040), ("DllA", 0x128): ("code.bin", 0x100050),
                      ("DllA", 0x130): ("code.bin", 0x100060), ("DllB", 0x230): ("code.bin", 0x100060)}
        self.starts = {"code.bin": set(body), "DllA": {0x500, 0x510, 0x520, 0x530}, "DllB": {0x500}}
        for prog, at in self.stubs:
            self.starts[prog].add(at)
        self.matched = {("code.bin", 0x100060): ("_ZN1CC2Ev", "c.cpp"),
                        ("code.bin", 0x1000A0): ("_ZN1C3vf7Ev", "c.cpp"),
                        ("code.bin", 0x100070): ("_ZN7Unk_FooC2Ev", "u.cpp"),
                        ("code.bin", 0x100080): ("_ZN1HC2Ev", "h.cpp"),
                        ("code.bin", 0x100090): ("plain", "p.cpp"),
                        ("DllA", 0x520): ("_ZN1DD2Ev", "d.cpp"),
                        ("DllA", 0x530): ("_ZN8MadeByUsD2Ev", "d.cpp")}
        self.globals = {"c.cpp": {"_ZN1CC2Ev", "_ZN1C3vf7Ev"}, "u.cpp": {"_ZN7Unk_FooC2Ev"}, "h.cpp": set(),
                        "p.cpp": {"plain"}, "d.cpp": {"_ZN1DD2Ev", "_ZN8MadeByUsD2Ev"}}
        self.left_out = {"DllA": {"_ZN1V4zeroEv"}}
        self.imports = {("DllB", 0x208): "imported"}
        self.elsewhere = {("exported", "code.bin"): 0x100000}
        self.breaks = {}            # name -> the functions a line of it breaks
        self.stale = set()          # not a match with the file as it is
        self.runs = 0
        self.refs = {}              # line name -> functions that can be affected, besides breaks

    def target(self, prog, addr):
        return self.stubs.get((prog, addr))

    def import_name(self, prog, addr):
        return self.imports.get((prog, addr))

    def resolve(self, name, prog):
        for key in ((prog, name), (None, name)):
            if key in self.symbols:
                return self.symbols[key], False
        if (name, prog) in self.elsewhere:
            return self.elsewhere[name, prog], False
        twin = nl.twin(name)
        if twin and name != nl.second(name):
            found = self.resolve(twin, prog)
            return found and (found[0], True)
        return None

    def game_class(self, name):
        return bool(re.fullmatch(r"_ZN1[A-Z][CD][0-3]Ev", name))

    def global_functions(self, sources):
        return {s: self.globals[s] for s in sources}

    def affected(self, lines):
        hits = {}
        for line in lines:
            for where in self.breaks.get(line.name, []) + self.refs.get(line.name, []):
                hits.setdefault(where, []).append(line)
        return hits

    def statuses(self, data, wheres):
        self.runs += 1
        names = {n for _, n in nl.symbols_of(data.decode())[0]}
        bad = {w for n in names for w in self.breaks.get(n, [])} | self.stale
        return {("as-v1.4", w): "differ" if w in bad else "match" for w in wheres}


class Case(unittest.TestCase):
    def setUp(self):
        folder = tempfile.TemporaryDirectory()
        self.addCleanup(folder.cleanup)
        self.root = Path(folder.name)
        self.project = Fake(self.root)

    def run_on(self, *lines, approved=()):
        read = nl.read_lines("\n".join(lines).encode())
        return nl.classify(self.project, read, nl.read_lines("\n".join(approved).encode()))

    def verdict(self, *lines, **more):
        return [x.verdict for x in self.run_on(*lines, **more)]

    def refused(self, line, word):
        got, = self.run_on(line)
        self.assertEqual(got.verdict, "refused", got.reason)
        self.assertIn(word, got.reason)


class Grammar(Case):
    def test_forms(self):
        for text, prog in (("a = DllA:0x00000100", "DllA"), ("a = 0x00100000", "code.bin"),
                           ("a = code.bin:0x00100000  # why", "code.bin"), ("a = DllA:0x0000010f\r", "DllA")):
            line, = nl.read_lines(text.encode())
            self.assertIsNone(line.verdict, line.reason)
            self.assertEqual(line.prog, prog)
        self.assertEqual(line.text, "a = DllA:0x0000010F")

    def test_a_line_that_match_py_would_misread_is_refused(self):
        for text in ("foo = DllA: 0x00000100", "foo = DllA:0x00000100junk", "foo = DllA:0x100", "foo = 0x0010000",
                     "foo = DllA.cro:0x00000100", "foo = Dll-A:0x00000100", "foo DllA:0x00000100", "foo = DllA:00000100",
                     "1foo = DllA:0x00000100", "f\u00f6\u00f6 = DllA:0x00000100", "foo bar = DllA:0x00000100",
                     "foo = DllA:0x00000100 x = 1", "foo = dlla:0x00000100", "a" * 401 + " = DllA:0x00000100",
                     "foo = DllA:0x\u0661\u0661\u0661\u0661\u0661\u0661\u0661\u0661", "foo = DllA:0x00000100\x85bar = 0x00100000",
                     "foo = DllA:0x00000100\x00"):
            with self.subTest(text[:40]):
                self.assertEqual(self.verdict(text), ["refused"])

    def test_empty_lines_and_comments_are_skipped_and_never_copied(self):
        lines = nl.read_lines("# hello\n\n  \nfree = DllA:0x00000108 # secret = DllB:0x00000200\n".encode())
        self.assertEqual([x.text for x in lines], ["free = DllA:0x00000108"])

    def test_caps(self):
        with self.assertRaises(SystemExit):
            nl.read_lines(b"#" * (nl.MAX_BYTES + 1))
        with self.assertRaises(SystemExit):
            nl.read_lines(b"a = 0x00100000\n" * (nl.MAX_LINES + 1))


class Refused(Case):
    def test_kinds(self):
        self.refused("foo = absolute:0x30000000", "absolute")
        self.refused("_ZTV1A = code.bin:0x00100020", "vtable")
        for name in ("sub_00100000", "f_DllA_00000100", "_Z12sub_00100000v", "data_00100000", "t_00100000"):
            self.refused(f"{name} = code.bin:0x00100020", "address")
        self.refused("foo = DllA:0x00000104", "not a function start")
        self.refused("foo = DllZ:0x00000100", "no program")
        self.refused("taken = DllA:0x00000520", "already")
        self.refused("free = code.bin:0x00100020", "already")
        self.refused("bare = code.bin:0x00100020", "already")
        self.refused("exported = code.bin:0x00100020", "0x00100000")
        self.refused("_ZN1V4zeroEv = DllA:0x00000520", "left")

    def test_a_name_that_would_take_forever_to_read(self):
        def bomb(groups):
            ids = ["S_"] + [f"S{'0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZ'[i]}_" for i in range(36)]
            return "_ZN1AI" + "".join(f"F{x}{x}E" for x in ids[:groups]) + "ED1Ev"
        self.project.resolve = lambda name, prog: self.fail("read") if len(name) > 200 else None
        self.refused(f"{bomb(30)} = code.bin:0x00100020", "substitutions")
        got, = self.run_on(approved=[f"{bomb(30)} = code.bin:0x00100020"])
        self.assertEqual(got.verdict, "refused")
        self.assertEqual(self.verdict(f"{bomb(5)} = code.bin:0x00100020"), ["guess"])

    def test_a_twin_does_not_leave_its_place(self):
        self.refused("_ZN1BC1Ev = DllA:0x00000520", "twin")         # C2 is somewhere else
        self.project.symbols[None, "_ZN1CC2Ev"] = 0x100060
        self.assertEqual(self.verdict("_ZN1CC1Ev = DllA:0x00000130"), ["guess"])        # the stub of C2's place
        self.project.left_out["DllA"].add("_ZN1WC2Ev")
        self.refused("_ZN1WC1Ev = DllA:0x00000520", "left")

    def test_a_line_that_is_no_function_takes_no_other_out(self):
        self.assertEqual(self.verdict("free = DllA:0xDEADBEEF", "free = DllA:0x00000108"), ["refused", "proven"])

    def test_twice_at_different_addresses(self):
        self.assertEqual(self.verdict("foo = DllA:0x00000100", "foo = DllA:0x00000520", "foo = DllB:0x00000200"),
                         ["refused", "refused", "guess"])
        self.assertEqual(self.verdict("foo = 0x00100020", "foo = code.bin:0x00100030"), ["refused", "refused"])

    def test_a_bare_line_reaches_every_module(self):
        self.refused("bare = DllA:0x00000100", "0x00100010")
        self.assertEqual(self.verdict("bare = DllA:0x00000110"), ["proven"])      # this stub's own target

    def test_an_approval_does_not_lift_a_refusal(self):
        got = self.run_on(approved=["taken = DllA:0x00000520", "_ZTV1A = code.bin:0x00100020"])
        self.assertEqual([(x.verdict, x.accepted) for x in got], [("refused", False)] * 2)


class Proven(Case):
    def test_have(self):
        self.assertEqual(self.verdict("free = code.bin:0x00100000", "bare = 0x00100010", "taken = DllA:0x00000500"),
                         ["have"] * 3)

    def test_target_and_sibling(self):
        got = self.run_on("free = DllA:0x00000108", "_ZN1A3runEv = DllB:0x00000200", "imported = DllB:0x00000208")
        self.assertEqual([x.verdict for x in got], ["proven", "proven", "proven"])
        self.assertEqual(self.verdict("_ZN5Unk_XC2Ev = DllA:0x00000128"), ["proven"])   # Unk_, but the target has it
        self.assertEqual(self.verdict("other = DllA:0x00000108"), ["guess"])

    def test_same_line_twice_is_added_once(self):
        got = self.run_on("free = DllA:0x00000108", "free = DllA:0x00000108")
        self.assertEqual([x.accepted for x in got], [True])

    def test_matched_global_function_and_its_stubs(self):
        got = self.run_on("_ZN1CC2Ev = 0x00100060", "_ZN1CC2Ev = DllA:0x00000130", "_ZN1DD2Ev = DllA:0x00000520")
        self.assertEqual([x.verdict for x in got], ["proven"] * 3)
        self.assertEqual(self.verdict("_ZN1CC2Ev = DllA:0x00000130"), ["proven"])
        self.assertEqual(self.verdict("_ZN7Unk_FooC2Ev = 0x00100070", "_ZN1HC2Ev = 0x00100080", "plain = 0x00100090"),
                         ["guess"] * 3)
        got = self.run_on("_ZN1C3vf7Ev = 0x001000A0", "_ZN8MadeByUsD2Ev = DllA:0x00000530")    # their author's names
        self.assertEqual([x.verdict for x in got], ["guess"] * 2)
        self.assertIn("author", got[0].reason)

    def test_an_approved_target_settles_its_stubs(self):
        stubs = ["_ZN1E3runEv = DllB:0x00000218", "_ZN1E3runEv = DllA:0x00000118"]
        got = self.run_on(*stubs)
        self.assertEqual([(x.verdict, x.target) for x in got], [("guess", "code.bin:0x00100030")] * 2)
        for approved in ("_ZN1E3runEv = code.bin:0x00100030", stubs[1]):
            got = self.run_on(*stubs, approved=[approved])
            self.assertTrue(all(x.accepted for x in got), approved)

    def test_guesses_that_look_provable(self):
        self.project.symbols[None, "_ZN1CC2Ev"] = 0x100060
        self.project.names.setdefault(("DllA", 0x130), set()).add("other")
        got, = self.run_on("_ZN1CC2Ev = DllA:0x00000130")
        self.assertEqual(got.verdict, "guess")
        self.assertIn("other", got.reason)
        got, = self.run_on("_ZN1DD2Ev = DllA:0x00000110")                            # matched at another place
        self.assertIn("DllA:0x00000520", got.reason)
        self.assertEqual(self.verdict("_ZN5Unk_GC2Ev = DllB:0x00000220"), ["guess"])     # the generated block's


class Add(Case):
    def add(self, *lines, approved=(), by="Some One\n# END generated!"):
        (self.root / "in.txt").write_text("\n".join(lines), encoding="utf-8")
        (self.root / "ok.txt").write_text("\n".join(approved), encoding="utf-8")
        args = ["add", str(self.root / "in.txt"), "--by", by, "--json", str(self.root / "out.json"),
                "--approved", str(self.root / "ok.txt")]
        with redirect_stdout(StringIO()):
            code = nl.main(args, self.project)
        return code, self.project.path.read_bytes(), json.loads((self.root / "out.json").read_text())

    def test_appends_only(self):
        code, data, out = self.add("free = DllA:0x00000108  # mine", "wild = DllA:0x00000100")
        self.assertEqual(code, 0)
        self.assertTrue(data.startswith(BASE.encode()))
        self.assertEqual(data[len(BASE):].decode().splitlines(),
                         ["# names from SomeOneENDgenerated (scripts/name_lines.py)", "free = DllA:0x00000108"])
        self.assertEqual(out["added"], ["free = DllA:0x00000108"])

    def test_nothing_to_add_leaves_the_file(self):
        _, data, out = self.add("wild = DllA:0x00000100", "taken = DllA:0x00000500")
        self.assertEqual((data, out["added"]), (BASE.encode(), []))

    def test_the_line_that_breaks_a_function_is_out_the_rest_go_in(self):
        self.project.breaks = {"wild": ["DllA:0x00000520"]}
        self.project.refs = {"free": ["DllA:0x00000520"], "bare": ["DllA:0x00000500"]}
        _, data, out = self.add("free = DllA:0x00000108", "bare = DllA:0x00000110",
                                approved=["wild = DllA:0x00000100"])
        self.assertEqual(out["added"], ["free = DllA:0x00000108", "bare = DllA:0x00000110"])
        reason, = [x["reason"] for x in out["lines"] if x["name"] == "wild"]
        self.assertEqual(reason, "would break DllA:0x00000520")

    def test_what_a_broken_line_proved_is_a_guess_again(self):
        self.project.breaks = {"_ZN1E3runEv": ["0x00100070"]}
        _, data, out = self.add("_ZN1E3runEv = DllB:0x00000218", approved=["_ZN1E3runEv = code.bin:0x00100030"])
        self.assertEqual(data, BASE.encode())
        self.assertEqual(out["added"], [])

    def test_a_function_that_did_not_match_before_blames_nobody(self):
        self.project.stale = {"DllA:0x00000520"}
        self.project.refs = {"free": ["DllA:0x00000520"]}
        _, _, out = self.add("free = DllA:0x00000108")
        self.assertEqual(out["added"], ["free = DllA:0x00000108"])
        self.assertIn("DllA:0x00000520", out["notes"][0])

    def test_json_is_asked_before_anything_is_added(self):
        (self.root / "in.txt").write_text("free = DllA:0x00000108\n", encoding="utf-8")
        for bad in (self.root / "no" / "o.json", self.root / "symbols.txt", nl.ROOT / "config" / "o.json"):
            with redirect_stdout(StringIO()), redirect_stderr(StringIO()):
                code = nl.main(["add", str(self.root / "in.txt"), "--by", "x", "--json", str(bad)], self.project)
            self.assertEqual((code, self.project.path.read_bytes()), (2, BASE.encode()), bad)
        self.assertFalse((nl.ROOT / "config" / "o.json").exists())

    def test_what_a_killed_run_left_is_cleared(self):
        left = self.project.build / "name_lines-abc" / "config"
        left.mkdir(parents=True)
        self.add("wild = DllA:0x00000100")
        self.assertFalse(left.parent.exists())

    def test_a_check_that_cannot_run_changes_nothing(self):
        self.project.refs = {"free": ["DllA:0x00000520"]}
        self.project.statuses = lambda data, wheres: {("as-v1.4", w): "error" for w in wheres}
        code, data, out = self.add("free = DllA:0x00000108")
        self.assertEqual((code, data, out["added"]), (1, BASE.encode(), []))

    def test_a_file_changed_meanwhile_is_left_alone(self):
        statuses = self.project.statuses

        def changed(data, wheres):
            self.project.path.write_bytes(BASE.encode() + b"new = DllB:0x00000500\n")
            return statuses(data, wheres)
        self.project.statuses = changed
        self.project.refs = {"free": ["DllA:0x00000520"]}
        code, data, out = self.add("free = DllA:0x00000108")
        self.assertEqual((code, out["added"]), (1, []))
        self.assertEqual(data, BASE.encode() + b"new = DllB:0x00000500\n")

    def test_one_run_at_a_time(self):
        with nl.only_one(self.project.build):
            code, data, _ = self.add("free = DllA:0x00000108")
        self.assertEqual((code, data), (1, BASE.encode()))

    def test_check_changes_nothing(self):
        (self.root / "in.txt").write_text("free = DllA:0x00000108\n", encoding="utf-8")
        with redirect_stdout(StringIO()) as said:
            self.assertEqual(nl.main(["check", str(self.root / "in.txt")], self.project), 0)
        self.assertIn("proven", said.getvalue())
        self.assertEqual(self.project.path.read_bytes(), BASE.encode())


class Image:
    """one program's words from address 0x1000 (a module) or 0x100000."""

    def __init__(self, at, words):
        self.at, self.words = at, words

    def word(self, at):
        return self.words[(at - self.at) // 4]

    def bytes(self, at, size):
        return struct.pack("<I", self.word(at)) * (size // 4)


class Affected(Case):
    """functions of one word each: a branch, or an address."""

    def setUp(self):
        super().setUp()
        p, bl = self.project, lambda at, to: 0xEB000000 | (to - at - 8 >> 2) & 0xFFFFFF
        images = {"code.bin": Image(0x100000, [0x100010, 0, bl(0x100008, 0x100010)]),
                  "DllA": Image(0x1000, [0, bl(0x1004, 0x208), 0])}
        words = {("DllA", 0x1000): ("code.bin", 0x100010), ("DllA", 0x1008): ("DllB", 0x500)}
        p.table = {"code.bin": {0x100000 + 4 * i: (0x100004 + 4 * i, 0, "arm") for i in range(3)},
                   "DllA": {0x1000 + 4 * i: (0x1004 + 4 * i, 0, "arm") for i in range(3)}}
        p.ledgers = {"as-v1.4": {(prog, at): ("", "") for prog, rows in p.table.items() for at in rows}}
        p.image, p.loaded = images.get, lambda image, at: words.get(("DllA", at))
        p.imports = {("DllA", 0x208): "_ZN1IC1Ev"}
        p.match = type("", (), {"exported": staticmethod(lambda: {"exported": 0x100010})})

    def hits(self, name, prog, addr):
        return sorted(nl.Project.affected(self.project, [nl.Line(name, prog, addr)]))

    def test_users_of_the_new_place(self):
        self.assertEqual(self.hits("x", "code.bin", 0x100010),
                         ["DllA:0x00001000", "code.bin:0x00100000", "code.bin:0x00100008"])
        self.assertEqual(self.hits("x", "DllB", 0x500), ["DllA:0x00001008"])
        self.assertEqual(self.hits("x", "DllA", 0x520), [])

    def test_users_of_a_place_the_name_has_in_another_program(self):
        for name in ("bare", "exported"):
            self.assertEqual(self.hits(name, "DllA", 0x520), ["DllA:0x00001000"], name)
        self.project.symbols["code.bin", "_ZN1KC2Ev"] = 0x100010
        self.assertEqual(self.hits("_ZN1KC1Ev", "DllA", 0x520), ["DllA:0x00001000"])     # by its twin

    def test_callers_of_a_stub_that_the_game_imports_by_the_name(self):
        self.assertEqual(self.hits("_ZN1IC2Ev", "DllA", 0x520), ["DllA:0x00001004"])
        self.assertEqual(self.hits("_ZN1IC1Ev", "DllB", 0x510), [])


class Pieces(unittest.TestCase):
    def test_append_keeps_every_byte(self):
        for old, end in ((b"a = 0x1", b"\n"), (b"a = 0x1\r\n", b"\r\n"), (b"a = 0x1\n", b"\n")):
            new = nl.appended(old, ["b = 0x00100000"], "me")
            self.assertTrue(new.startswith(old))
            self.assertTrue(new.endswith(b"b = 0x00100000" + end))

    def test_references_of_arm_and_thumb_code(self):
        arm = (0xEB000002).to_bytes(4, "little") + (0x00100020).to_bytes(4, "little")
        self.assertIn(0x100010, set(nl.branches(arm, 0x100000, "arm")))
        self.assertEqual(set(nl.branches((0xFB000002).to_bytes(4, "little"), 0x100000, "arm")), {0x100012})    # blx
        thumb = (0xF000).to_bytes(2, "little") + (0xF802).to_bytes(2, "little")
        self.assertEqual(set(nl.branches(thumb, 0x100000, "thumb")), {0x100008})


if __name__ == "__main__":
    unittest.main()
