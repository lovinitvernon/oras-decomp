"""scripts/strategies.py and scripts/research_queue.py on synthetic rows: no game needed."""
import sys
import tempfile
import unittest
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent.parent))
import research_queue  # noqa: E402
import strategies      # noqa: E402

KEYS = {"id", "kind", "tier", "applies"}


def row(cls, slot, method="", start="00100000", end="00100010", module="code.bin"):
    return {"class": cls, "slot": slot, "method": method, "start": start, "end": end, "module": module,
            "mode": "arm", "kind": "", "library": "game"}


def slot_of(kind):
    """a structor_slot that answers kind whatever the siblings."""
    return lambda siblings: kind


class TeardownTemplateTests(unittest.TestCase):
    """member_teardown from a given plan: teardown.plan and the game's lookups are stubbed."""

    def make(self, steps, kind="D1", base=None):
        from unittest import mock
        import teardown
        fake_match = mock.MagicMock()
        fake_match.locate.return_value = (object(), 0x100000, 0x100000)
        fake_match.symbol_address.side_effect = lambda name, image: {
            "_ZdlPv": (None, 0x2FFAAC), "_ZdaPv": (None, 0x2FF2F8)}.get(name)
        strategies._DTORS = {("code.bin", 0x200000): "x::Base"}
        with mock.patch.object(teardown, "plan", return_value=(steps, None)), \
                mock.patch.dict(sys.modules, {"match": fake_match}):
            return strategies.member_teardown(row("a::C", "0"), [], {"a::C": [base]} if base else {}, slot_of(kind))

    def test_members_owned_pointers_and_the_safe_form(self):
        out = self.make([("vptr", 0), ("delete", 0x1C), ("clear", 0x1C), ("member", 0x10, 0x300000)])
        variants = {v: text for v, text, _ in out}
        self.assertEqual(sorted(variants), ["plain", "safe"])
        plain = variants["plain"]
        self.assertIn("struct t_00300000 { ~t_00300000(); };", plain)
        self.assertIn("    u8 pad_4[12];\n    t_00300000 m_10;", plain)
        self.assertIn("    u8 pad_11[11];\n    Unk_Owned* m_1C;", plain)
        self.assertIn("    delete m_1C;\n    m_1C = 0;\n", plain)
        self.assertIn("    if (m_1C) { delete m_1C; m_1C = 0; }\n", variants["safe"])

    def test_operator_delete_and_another_free_function(self):
        out = self.make([("vptr", 0), ("free", 4, 0x2FFAAC), ("free", 8, 0x2FF000), ("free", 0xC, 0x2FF2F8)])
        text = out[0][1]
        self.assertIn("u8* m_4;", text)
        self.assertIn("delete m_4;", text)
        self.assertIn("void sub_002FF000(void*);", text)
        self.assertIn("sub_002FF000(m_8);", text)
        self.assertIn("u8* m_C;", text)                 # operator delete[] once bound (_ZdaPv)
        self.assertIn("delete[] m_C;", text)
        self.assertNotIn("sub_002FF2F8", text)

    def test_the_base_inline_only_when_its_destructor_is_not_called(self):
        out = self.make([("vptr", 0), ("delete", 4)], base="x::Base")
        self.assertEqual([v for v, _, _ in out], ["plain", "inline-base"])
        self.assertIn("virtual ~Base() {}", out[1][1])
        out = self.make([("vptr", 0), ("delete", 4), ("base", 0x200000)], base="x::Base")
        self.assertEqual([v for v, _, _ in out], ["plain"])

    def test_a_class_level_operator_delete(self):
        # a deleting destructor that frees through its root class's operator delete (bound in
        # symbols.txt): the root declared with it, the base derived from it
        out = self.make([("vptr", 0), ("delete", 4), ("call", 0x200000), ("deleting", "nn::nex::RootObject")],
                        kind="D0", base="x::Base")
        text = out[0][1]
        self.assertIn("namespace nn {\nnamespace nex {\nclass RootObject {\npublic:\n"
                      "    static void operator delete(void* p);", text)
        self.assertIn("class Base : public ::nn::nex::RootObject {", text)
        self.assertIn("class C : public ::x::Base {", text)
        # its base is the root itself: the class derives from it, no destructor declared for it
        out = self.make([("vptr", 0), ("delete", 4), ("deleting", "x::Base")], kind="D0", base="x::Base")
        text = out[0][1]
        self.assertIn("class C : public ::x::Base {", text)
        self.assertNotIn("~Base", text)
        self.assertEqual(text.count("class Base"), 1)

    def test_an_empty_class_freed_by_its_roots_delete(self):
        out = self.make([("vptr", 0), ("deleting", "nn::nex::RootObject")], kind="D0")
        self.assertEqual([v for v, _, _ in out], ["plain"])
        self.assertIn("class C : public ::nn::nex::RootObject {\npublic:\n\n    virtual ~C();", out[0][1])
        self.assertEqual(self.make([("vptr", 0), ("deleting",)], kind="D0"), [])   # the global delete: not this case

    def test_an_unnamed_slot_1_freed_by_a_class_delete_is_d0(self):
        from unittest import mock
        import teardown
        fake_match = mock.MagicMock()
        fake_match.locate.return_value = (object(), 0x100000, 0x100000)
        fake_match.symbol_address.side_effect = lambda name, image: None
        strategies._DTORS = {}
        for steps, want in (([("vptr", 0), ("deleting", "nn::nex::RootObject")], ["plain"]),
                            ([("vptr", 0), ("deleting",)], [])):
            with mock.patch.object(teardown, "plan", return_value=(steps, None)), \
                    mock.patch.dict(sys.modules, {"match": fake_match}):
                out = strategies.member_teardown(row("a::C", "1", method="vf1"), [], {}, slot_of(None))
            self.assertEqual([v for v, _, _ in out], want)

    def test_only_a_base_destructor_then_the_class_delete(self):
        # D0 = the base's out-of-line D1, then RootObject's delete: no vtable store of its own
        out = self.make([("call", 0x200000), ("deleting", "nn::nex::RootObject")], kind="D0", base="x::Base")
        self.assertEqual([v for v, _, _ in out], ["plain"])
        text = out[0][1]
        self.assertIn("class Base : public ::nn::nex::RootObject {\npublic:\n    virtual ~Base();", text)
        self.assertIn("class C : public ::x::Base {", text)
        # an ancestor's D1 through a class with no destructor of its own
        from unittest import mock
        import teardown
        fake_match = mock.MagicMock()
        fake_match.locate.return_value = (object(), 0x100000, 0x100000)
        strategies._DTORS = {("code.bin", 0x200000): "x::Top"}
        with mock.patch.object(teardown, "plan", return_value=([("call", 0x200000), ("deleting", "nn::nex::RootObject")], None)), \
                mock.patch.dict(sys.modules, {"match": fake_match}):
            out = strategies.member_teardown(row("a::C", "0"), [], {"a::C": ["x::Mid"], "x::Mid": ["x::Top"]}, slot_of("D0"))
        text = out[0][1]
        self.assertIn("class Top : public ::nn::nex::RootObject {\npublic:\n    virtual ~Top();", text)
        self.assertIn("class Mid : public ::x::Top {\npublic:\n};", text)
        self.assertIn("class C : public ::x::Mid {", text)
        # with the global delete, or with a member step, not this case
        self.assertEqual(self.make([("call", 0x200000), ("deleting",)], kind="D0", base="x::Base"), [])

    def test_an_ancestor_through_class_template_instances(self):
        from unittest import mock
        import teardown
        fake_match = mock.MagicMock()
        fake_match.locate.return_value = (object(), 0x100000, 0x100000)
        strategies._DTORS = {("code.bin", 0x200000): "nn::nex::DOClass"}
        t1 = "N2nn3nex15DOClassTemplateINS0_10_DO_RootDOENS0_7DOClassEEE"
        t2 = "N2nn3nex15DOClassTemplateINS0_11_DO_SessionENS0_11_DOC_RootDOEEE"
        bases = {"nn::nex::_DOC_Session": [t2], t2: ["nn::nex::_DOC_RootDO"],
                 "nn::nex::_DOC_RootDO": [t1], t1: ["nn::nex::DOClass"]}
        with mock.patch.object(teardown, "plan", return_value=([("call", 0x200000), ("deleting", "nn::nex::RootObject")], None)), \
                mock.patch.dict(sys.modules, {"match": fake_match}):
            out = strategies.member_teardown(row("nn::nex::_DOC_Session", "1"), [], bases, slot_of("D0"))
        text = out[0][1]
        self.assertEqual(text.count("template <class T0, class T1>\nclass DOClassTemplate : public T1 {"), 1)
        self.assertIn("class _DO_Session;  // a template argument", text)
        self.assertIn("class _DOC_RootDO : public ::nn::nex::DOClassTemplate< ::nn::nex::_DO_RootDO, ::nn::nex::DOClass > {", text)
        self.assertIn("class _DOC_Session : public ::nn::nex::DOClassTemplate< ::nn::nex::_DO_Session, ::nn::nex::_DOC_RootDO > {", text)
        self.assertNotIn("<::", text)

    def test_a_destructor_known_from_a_vtable_slot_0_owned_by_one_class(self):
        from unittest import mock
        ctors = "module,function,kind,class\n"
        vt = ("module,vtable,top,class,slot,target,name\n"
              "code.bin,00500000,0,x::A,0,code.bin:00200000,\n"
              "code.bin,00500100,0,x::B,0,code.bin:00200100,\n"
              "code.bin,00500200,0,x::C,0,code.bin:00200100,\n")
        with tempfile.TemporaryDirectory() as d:
            Path(d, "ctors.csv").write_text(ctors)
            Path(d, "vtables.csv").write_text(vt)
            with mock.patch.object(strategies.config, "CONFIG", Path(d)):
                got = strategies._ctor_classes()
        self.assertEqual(got, {("code.bin", 0x200000): "x::A"})      # 0x200100 is shared: not a destructor

    def test_teardown_reads_a_class_level_delete_name(self):
        import teardown
        self.assertEqual(teardown.class_delete("_ZN2nn3nex10RootObjectdlEPv"), "nn::nex::RootObject")
        self.assertIsNone(teardown.class_delete("_ZdlPv"))
        self.assertIsNone(teardown.class_delete("_ZN2nn3nex10RootObjectD0Ev"))
        self.assertIsNone(teardown.class_delete("_ZN20ShortNamedlEPv"))
        long = "Data9Store" * 20                  # digits in long names: this once took forever
        self.assertEqual(teardown.class_delete(f"_ZN2nn{len(long)}{long}dlEPv"), "nn::" + long)
        self.assertIsNone(teardown.class_delete(f"_ZN2nn{len(long)}{long}D0Ev"))

    def test_what_it_cannot_write_is_declined(self):
        self.assertEqual(self.make([("vptr", 0x54), ("vptr", 0), ("member", 0x40, 0x300000)]), [])  # secondary base
        self.assertEqual(self.make([("vptr", 0), ("member", 8, 0x300000), ("member", 0x10, 0x300004)]), [])  # order
        self.assertEqual(self.make([("vptr", 0), ("delete", 4), ("deleting",)], kind="D1"), [])  # D0 shape in D1
        self.assertEqual(self.make([("vptr", 0), ("call", 0x400000), ("deleting",)], kind="D0"), [])  # unknown call


class InlineBasesTests(unittest.TestCase):
    """inline_bases from a given plan, vtables, class graph and destructors: all stubbed."""

    VT = {("code.bin", 0x500000): ("a::C", 0), ("code.bin", 0x500100): ("a::C", -0x54),
          ("code.bin", 0x500200): ("a::B", 0)}
    BASES = {"a::C": [("a::B", 0), ("a::I", 0x54)], "a::B": [], "a::I": [],
             "a::D": [("a::B", 0)]}

    def make(self, steps, cls="a::C", kind="D1"):
        from unittest import mock
        import teardown
        fake_match = mock.MagicMock()
        fake_match.locate.return_value = (object(), 0x100000, 0x100000)
        fake_match.symbol_address.side_effect = lambda name, image: {"_ZdlPv": (None, 0x2FFAAC)}.get(name)
        strategies._DTORS, strategies._VTABLES, strategies._BASE_OFFSETS = {}, dict(self.VT), dict(self.BASES)
        with mock.patch.object(teardown, "plan", return_value=(steps, None)), \
                mock.patch.dict(sys.modules, {"match": fake_match}):
            return strategies.inline_bases(row(cls, "0"), [], {}, slot_of(kind))

    def test_a_secondary_base_and_an_inline_primary_base(self):
        out = self.make([("vptr", 0x54, 0x500100), ("vptr", 0, 0x500200), ("member", 0x40, 0x300000)])
        self.assertEqual([v for v, _, _ in out], ["plain"])
        text = out[0][1]
        self.assertIn("class C : public ::a::B, public ::a::I {", text)
        self.assertIn("    u8 pad_4[60];\n    t_00300000 m_40;", text)
        self.assertIn("    u8 pad_41[19];  // to the next base", text)       # B ends where I starts
        self.assertIn("    virtual ~B() {\n    }", text)                       # inline: its teardown is in C's
        self.assertIn("//! 0x00100000 _ZN1a1CD1Ev", text)

    def test_an_inline_base_with_its_own_teardown_and_a_method_call(self):
        self.VT = {**self.VT, ("code.bin", 0x500300): ("a::D", 0)}
        out = self.make([("vptr", 0, 0x500300), ("call", 0x400000), ("free", 0x20, 0x2FFAAC),
                         ("vptr", 0, 0x500200), ("free", 0x14, 0x2FFAAC), ("clear", 0x14), ("deleting",)],
                        cls="a::D", kind="D0")
        variants = {v: t for v, t, _ in out}
        self.assertEqual(sorted(variants), ["plain", "safe"])
        self.assertIn("    void sub_00400000();  // a guess", variants["plain"])
        self.assertIn("        delete m_14;\n        m_14 = 0;\n", variants["plain"])   # in B's body
        self.assertIn("    sub_00400000();\n    delete m_20;\n", variants["plain"])     # in D's
        self.assertIn("if (m_14) { delete m_14; m_14 = 0; }", variants["safe"])
        self.assertIn("_ZN1a1DD0Ev", variants["plain"])

    def test_the_class_own_stores_dropped_only_an_inline_base_stores(self):
        # an empty destructor over an inline base: the class's vtables are dead, so the first
        # (and only) store is the base's; the member is the base's (ProcRating over ProcBase)
        for kind, steps in (("D1", [("vptr", 0, 0x500200), ("member", 0x40, 0x300000)]),
                            ("D0", [("vptr", 0, 0x500200), ("member", 0x40, 0x300000), ("deleting",)])):
            out = self.make(steps, kind=kind)
            self.assertEqual([v for v, _, _ in out], ["plain"])
            text = out[0][1]
            self.assertIn("class C : public ::a::B, public ::a::I {\npublic:\n    virtual ~C();\n};", text)
            self.assertIn("class B {\npublic:\n    u8 pad_4[60];\n    t_00300000 m_40;", text)  # B's member
            self.assertIn("    virtual ~B() {\n    }", text)
            self.assertIn("class I {\npublic:\n    virtual void I_vf0();", text)  # no destructor: no store
            self.assertIn(f"_ZN1a1C{kind}Ev", text)

    def test_what_it_cannot_write_is_declined(self):
        self.assertEqual(self.make([("vptr", 0, 0x500000), ("delete", 4)]), [])           # member-teardown's
        self.assertEqual(self.make([("vptr", 0, 0x500000)], cls="a::E"), [])              # no class graph
        self.assertEqual(self.make([("vptr", 0, 0x500200)], cls="a::X"), [])              # B no ancestor of X
        self.assertEqual(self.make([("vptr", 0x54, None), ("vptr", 0, 0x500200)]), [])    # a vtable not read
        self.assertEqual(self.make([("vptr", 0x58, 0x500100), ("vptr", 0, 0x500200)]), [])  # offset != top
        self.assertEqual(self.make([("vptr", 0, 0x500200), ("vptr", 0x54, 0x500100)]), [])  # starts with a base
        self.assertEqual(self.make([("vptr", 0x54, 0x500100), ("vptr", 0, 0x500200),
                                    ("member", 0x60, 0x300000)]), [])                     # B's field past I


class YieldTests(unittest.TestCase):
    def test_a_strategy_that_works_ranks_first_and_one_that_never_does_sinks(self):
        ylds = {"works": (100, 40), "never": (500, 0)}
        self.assertGreater(research_queue.worth("works", ylds), research_queue.worth("new", ylds))
        self.assertGreater(research_queue.worth("new", ylds), research_queue.worth("never", ylds))

    def test_the_queue_offers_the_better_strategy_first(self):
        r = row("C", "0")
        out = research_queue.rank([r], {}, [r], {}, {}, lambda r, s: ["never", "works"],
                                  ylds={"works": (100, 40), "never": (500, 0)})
        self.assertEqual(out[0][2], "strategy")
        self.assertTrue(out[0][3][0].startswith("strategy works"))
        proven = research_queue.rank([r], {}, [r], {}, {}, lambda r, s: ["works"], ylds={"works": (100, 40)})
        never = research_queue.rank([r], {}, [r], {}, {}, lambda r, s: ["never"], ylds={"never": (500, 0)})
        self.assertGreater(proven[0][0], never[0][0])


class CatalogTests(unittest.TestCase):
    def test_the_catalog_is_complete(self):
        found = strategies.catalog()
        for s in found:
            self.assertTrue(KEYS <= s.keys(), s["id"])
            self.assertIn(s["kind"], ("generator", "template", "idiom", "escalation"))
            self.assertIn(s["tier"], (1, 2, 3, 4))
            if "selector" in s:
                self.assertIn(s["selector"], strategies.TEMPLATES)

    def test_an_id_twice_is_refused(self):
        with tempfile.TemporaryDirectory() as tmp:
            p = Path(tmp) / "c.toml"
            p.write_text('[[strategy]]\nid="a"\n[[strategy]]\nid="a"\n', encoding="utf-8")
            with self.assertRaises(SystemExit):
                strategies.catalog(p)


class TemplateTests(unittest.TestCase):
    def test_family_destructor_writes_both_variants(self):
        r = row("a::b::C", "0")
        out = strategies.family_destructor(r, [], {"a::b::C": ["x::Base"]}, slot_of("D1"))
        self.assertEqual([v for v, _, _ in out], ["plain", "member"])
        variant, text, symbol = out[0]
        self.assertEqual(symbol, "_ZN1a1b1CD1Ev")
        self.assertIn("class C : public ::x::Base {", text)
        self.assertIn("virtual ~Base();", text)
        self.assertIn("//! 0x00100000 _ZN1a1b1CD1Ev\nC::~C() {}", text)
        self.assertEqual(text.count("namespace a {"), 1)
        self.assertIn("Unk_DestructibleMember", out[1][1])

    def test_a_module_function_keeps_its_module(self):
        out = strategies.family_destructor(row("C", "1", module="DllX"), [], {}, slot_of("D0"))
        self.assertIn("//! DllX:0x00100000 _ZN1CD0Ev", out[0][1])

    def test_nothing_without_a_destructor_slot_or_a_plain_name(self):
        self.assertEqual(strategies.family_destructor(row("C", "2"), [], {}, slot_of(None)), [])
        self.assertEqual(strategies.family_destructor(row("N2nn3nex1XIiEE", "0"), [], {}, slot_of("D1")), [])
        self.assertEqual(strategies.family_destructor(row("C", "0"), [], {"C": ["T<int>"]}, slot_of("D1")), [])

    def test_the_table_names_the_destructor_slots(self):
        every = [row("C", "0", "~C"), row("C", "1", "~C"), row("C", "2", "vf2")]
        self.assertEqual(strategies.table_destructor(every[0], every), "D1")
        self.assertEqual(strategies.table_destructor(every[1], every), "D0")
        self.assertIsNone(strategies.table_destructor(every[2], every))
        self.assertIsNone(strategies.table_destructor(every[0], every[:1]))     # one slot: not sure which


class RankTests(unittest.TestCase):
    def setUp(self):
        import packets
        self.saved = packets.slot_siblings
        packets.slot_siblings = lambda r, matched_rows: matched_rows.get(r["start"], [])

    def tearDown(self):
        import packets
        packets.slot_siblings = self.saved

    def test_cheapest_useful_step_first(self):
        near = row("A", "3", start="00100000")
        strat = row("B", "0", start="00100100")
        sib = row("C", "4", start="00100200")
        alone = row("D", "5", start="00100300", end="00100400")
        hist = {"code.bin:00100000": (3, 1), "code.bin:00100300": (9, 7)}
        ranked = research_queue.rank(
            [alone, sib, strat, near], {"00100200": [("w", "C", "s", "y")]}, [], hist, {},
            lambda r, sibs: ["family-destructor"] if r is strat else [])
        self.assertEqual([(r["class"], step) for _, r, step, _ in ranked],
                         [("A", "permute"), ("B", "strategy"), ("C", "packet"), ("D", "local")])
        self.assertIn("tried 9 times", ranked[-1][3])

    def test_a_strategy_tried_already_is_not_offered_again(self):
        r = row("B", "0")
        ranked = research_queue.rank([r], {}, [], {}, {"code.bin:00100000": {"family-destructor"}},
                                     lambda r, sibs: ["family-destructor"])
        self.assertEqual(ranked[0][2], "local")


if __name__ == "__main__":
    unittest.main()
