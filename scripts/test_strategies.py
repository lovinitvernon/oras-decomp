"""scripts/strategies.py and scripts/research_queue.py on synthetic rows: no game needed."""
import sys
import tempfile
import unittest
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import research_queue  # noqa: E402
import strategies      # noqa: E402

KEYS = {"id", "kind", "tier", "applies"}


def row(cls, slot, method="", start="00100000", end="00100010", module="code.bin"):
    return {"class": cls, "slot": slot, "method": method, "start": start, "end": end, "module": module,
            "mode": "arm", "kind": "", "library": "game"}


def slot_of(kind):
    """a structor_slot that answers kind whatever the siblings."""
    return lambda siblings: kind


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
