"""Tests for reviewed, address-only constructor/destructor import bindings."""
import sys
import tempfile
import unittest
from pathlib import Path
from unittest.mock import Mock, patch

sys.path.insert(0, str(Path(__file__).resolve().parent.parent))
import structor_symbols


class ImportBindingsTest(unittest.TestCase):
    def setUp(self):
        self.directory = tempfile.TemporaryDirectory()
        self.addCleanup(self.directory.cleanup)
        self.root = Path(self.directory.name)
        self.headers = self.root / "include" / "DllBattle"
        self.headers.mkdir(parents=True)
        self.config = self.root / "config"
        self.config.mkdir()
        self.image = Mock()
        self.image.reloc.return_value = ("far", ("static", 1, 0))
        for target, replacement in (
            ("ROOT", self.root),
            ("config.CONFIG", self.config),
            ("match.locate", Mock(return_value=(self.image, 0x220, 0x220))),
            ("scan.analyse", Mock(return_value=("stub", "", [], {}))),
        ):
            context = patch(f"structor_symbols.{target}", replacement)
            context.start()
            self.addCleanup(context.stop)

    def test_constructor_and_destructor_keep_distinct_abi_names(self):
        (self.headers / "Unk_Base.h").write_text(
            "// import-constructor Unk_Base DllBattle:0x00000220\n"
            "// import-destructor Unk_Base DllBattle:0x00001F28\n",
            encoding="utf-8")
        self.assertEqual(structor_symbols.bindings(), {
            "_ZN8Unk_BaseC2Ev": "DllBattle:0x00000220",
            "_ZN8Unk_BaseD2Ev": "DllBattle:0x00001F28",
        })

    def test_non_veneer_binding_is_rejected(self):
        (self.headers / "Unk_Base.h").write_text(
            "// import-constructor Unk_Base DllBattle:0x00000220\n",
            encoding="utf-8")
        structor_symbols.scan.analyse.return_value = ("func", "", [], {})
        with self.assertRaisesRegex(SystemExit, "not a relocated import veneer"):
            structor_symbols.bindings()

    def test_local_destructor_must_be_slot_zero_of_its_class(self):
        (self.config / "vtables.csv").write_text(
            "module,vtable,top,class,slot,target,name\n"
            "code.bin,005DC1FC,0,Unk_Base,0,code.bin:0032AF98,\n"
            "code.bin,005DC1FC,0,Unk_Base,1,code.bin:0032AF88,\n",
            encoding="utf-8")
        header = self.headers / "Unk_Base.h"
        header.write_text("// local-destructor Unk_Base code.bin:0x0032AF98\n", encoding="utf-8")
        # a bare address: tools/match.py would read `code.bin:` as the hex digit c
        self.assertEqual(structor_symbols.bindings(), {"_ZN8Unk_BaseD2Ev": "0x0032AF98"})
        self.assertEqual(structor_symbols.LOCAL, {"_ZN8Unk_BaseD2Ev"})
        header.write_text("// local-destructor Unk_Base code.bin:0x0032AF88\n", encoding="utf-8")
        with self.assertRaisesRegex(SystemExit, "not slot 0"):
            structor_symbols.bindings()

    def test_manual_bindings_survive_repeated_generation_and_conflicts(self):
        (self.headers / "Unk_Base.h").write_text(
            "// import-constructor Unk_Base DllBattle:0x00000220\n",
            encoding="utf-8")
        output = self.config / "symbols.txt"
        output.write_text("manual_name = DllBattle:0x00001000\n", encoding="utf-8")
        structor_symbols.main()
        first = output.read_bytes()
        structor_symbols.main()
        self.assertEqual(first, output.read_bytes())
        self.assertTrue(output.read_text().startswith("manual_name = "))
        output.write_text("_ZN8Unk_BaseC2Ev = DllBattle:0x00001000\n", encoding="utf-8")
        with self.assertRaisesRegex(SystemExit, "Existing manual import bindings conflict"):
            structor_symbols.main()
        self.assertEqual(output.read_text(), "_ZN8Unk_BaseC2Ev = DllBattle:0x00001000\n")


if __name__ == "__main__":
    unittest.main()
