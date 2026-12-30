"""Focused contributor-site and ledger integration tests; no game or compiler."""
from contextlib import redirect_stdout
from datetime import datetime
import io
import json
from pathlib import Path
import sys
import tempfile
from types import SimpleNamespace
import unittest
from unittest.mock import patch

sys.path.insert(0, str(Path(__file__).resolve().parent.parent))
import report

# -I loads Python's stdlib site module first; do not shadow it.
import importlib.util
spec = importlib.util.spec_from_file_location("contributor_site", Path(__file__).resolve().parent.parent / "site.py")
site = importlib.util.module_from_spec(spec)
spec.loader.exec_module(site)


class SiteTests(unittest.TestCase):
    def setUp(self):
        self.progress = {
            "version": 2, "target": "as-v1.4",
            "totals": {"functions": 2, "matched_functions": 1, "bytes": 24, "matched_bytes": 8},
            "modules": [{"name": "code.bin", "functions": 2, "matched_functions": 1, "bytes": 24, "matched_bytes": 8}],
            "versions": {
                "as-v1.4": {
                    "target": "as-v1.4",
                    "totals": {"functions": 2, "matched_functions": 1, "bytes": 24, "matched_bytes": 8},
                    "modules": [{"name": "code.bin", "functions": 2, "matched_functions": 1, "bytes": 24, "matched_bytes": 8}],
                },
                "or-v1.4": {
                    "target": "or-v1.4",
                    "totals": {"functions": 2, "matched_functions": 1, "bytes": 24, "matched_bytes": 8},
                    "modules": [{"name": "code.bin", "functions": 2, "matched_functions": 1, "bytes": 24, "matched_bytes": 8}],
                },
            },
            "revision": "a" * 40, "timestamp": "2026-12-07T12:00:00+00:00",
        }

    def test_history_preserves_prior_counts_and_replaces_rerun(self):
        initial = site.history_with({"version": 1, "samples": []}, self.progress,
                                    "a" * 40, self.progress["timestamp"])
        self.progress["totals"]["matched_bytes"] = 4
        self.progress["versions"]["as-v1.4"]["totals"]["matched_bytes"] = 4
        self.progress["versions"]["or-v1.4"]["totals"]["matched_bytes"] = 0
        second = site.history_with(initial, self.progress, "b" * 40, "2026-12-08T12:00:00Z")
        rerun = site.history_with(second, self.progress, "b" * 40, "2026-12-08T12:00:00Z")
        self.assertEqual(len(rerun["samples"]), 2)
        self.assertEqual([s["matched_bytes"] for s in rerun["samples"]], [8, 4])
        self.assertEqual(rerun["samples"][-1]["versions"]["or-v1.4"]["matched_bytes"], 0)
        self.assertEqual(datetime.fromisoformat(rerun["samples"][0]["timestamp"]).day, 7)

    def test_bad_history_is_not_silently_reset(self):
        with self.assertRaises(ValueError):
            site.history_with({"version": 2, "samples": []}, self.progress, "a" * 40, self.progress["timestamp"])
        bad = {"version": 1, "samples": [{
            "revision": "b" * 40, "timestamp": "2026-12-06T12:00:00Z",
            "functions": 1, "matched_functions": 2, "bytes": 8, "matched_bytes": 8,
        }]}
        with self.assertRaisesRegex(ValueError, "exceed"):
            site.history_with(bad, self.progress, "a" * 40, self.progress["timestamp"])

    def test_legacy_history_keeps_main_series_and_starts_other_version_now(self):
        old = {"version": 1, "samples": [{
            "revision": "a" * 40, "timestamp": "2026-12-06T12:00:00Z",
            "functions": 2, "matched_functions": 1, "bytes": 24, "matched_bytes": 8,
        }]}
        current = site.history_with(old, self.progress, "b" * 40, "2026-12-07T12:00:00Z")
        self.assertNotIn("versions", current["samples"][0])
        self.assertEqual(current["samples"][1]["versions"]["as-v1.4"]["matched_bytes"], 8)
        self.assertEqual(current["samples"][1]["versions"]["or-v1.4"]["matched_bytes"], 8)

    def test_pages_resolve_links_escape_names_and_render_without_javascript(self):
        self.progress["modules"][0]["name"] = "<unsafe>"
        for data in self.progress["versions"].values():
            data["modules"][0]["name"] = "<unsafe>"
        pages = site.render(self.progress, "example/decomp")
        for html in (text for name, text in pages.items() if name.endswith(".html")):
            self.assertNotIn("{{", html)
            self.assertIn('href="index.html"', html)
            self.assertIn('href="https://github.com/example/decomp"', html)
        self.assertIn("&lt;unsafe&gt;", pages["stats.html"])
        self.assertIn("<td>8 / 24</td>", pages["stats.html"])
        self.assertIn("33.3333%", pages["stats.html"])
        self.assertIn("Omega Ruby v1.4", pages["index.html"])
        self.assertIn("config/or-v1.4/matched.csv", pages["join.html"])
        self.assertIn("cd decomp", pages["join.html"])
        self.assertIn("cd decomp", pages["agents.md"])
        self.assertNotIn("{{", pages["agents.md"])

    def test_front_page_is_three_numbers_and_one_sentence(self):
        index = site.render(self.progress, "Example/decomp")["index.html"]
        self.assertIn("Read https://example.github.io/decomp/agents.md and work on oras-decomp", index)
        self.assertIn("<strong>8 B</strong>", index)                   # bytes matched
        self.assertIn("of 24 B in scope &middot; 33.33%", index)
        self.assertIn("functions &middot; 16 B left", index)          # still to do
        self.assertNotIn('id="modules-title"', index)                 # the deep numbers are on stats.html
        self.assertIn('href="stats.html"', index)
        self.assertEqual(site.size(9_307_260), "9.31 MB")
        self.assertEqual(site.size(263_888), "263.9 KB")

    def history(self):
        def sample(n, day, fn, matched_fn, b, matched_b):
            return {"revision": f"{n:x}" * 40, "timestamp": f"2026-12-{day:02d}T12:00:00-05:00",
                    "functions": fn, "matched_functions": matched_fn, "bytes": b, "matched_bytes": matched_b,
                    "versions": {"as-v1.4": {"functions": fn, "matched_functions": matched_fn, "bytes": b, "matched_bytes": matched_b},
                                 "or-v1.4": {"functions": fn, "matched_functions": matched_fn - 3, "bytes": b, "matched_bytes": matched_b}}}
        return {"version": 1, "samples": [
            sample(1, 7, 74_085, 205, 9_461_092, 3_644),
            sample(2, 8, 74_085, 3_075, 9_461_092, 34_588),        # past 1,000 and 2,500 in one build
            sample(3, 14, 48_503, 13_442, 9_316_000, 108_676),     # list rebuilt; past 5,000, 10,000 and 100 KB
            sample(4, 22, 48_187, 13_500, 9_316_872, 517_128),     # past 250 KB and 500 KB
        ]}

    def test_milestones_are_the_first_build_past_each_line(self):
        pins = site.milestones(self.history(), "as-v1.4")
        titles = [p["title"] for p in pins]
        self.assertEqual(titles[0], "The first count")
        self.assertIn("Past 1,000 and 2,500 functions", titles)
        self.assertIn("Past 5,000 and 10,000 functions, and 100 KB", titles)
        self.assertIn("Past 250 KB and 500 KB", titles)
        self.assertIn("The function list is rebuilt: 74,085 &rarr; 48,503", titles)
        self.assertIn("The claim server opens", titles)                 # 20 Dec, between the builds
        self.assertFalse(any("15,000" in t for t in titles))            # never a line not yet crossed
        self.assertEqual([p["timestamp"][:10] for p in pins], sorted(p["timestamp"][:10] for p in pins))
        big = next(p for p in pins if p["title"].startswith("Past 250 KB"))
        self.assertEqual((big["kind"], big["number"], big["unit"]), ("big", 517_128, "bytes matched"))
        rebuilt = next(p for p in pins if p["kind"] == "scope")
        self.assertTrue(rebuilt["text"].startswith("The list of functions to rewrite changed."))
        known = self.history()
        known["samples"][2]["revision"] = next(iter(site.SCOPE_REASONS))    # a rebuild whose reason we know
        rebuilt = next(p for p in site.milestones(known, "as-v1.4") if p["kind"] == "scope")
        self.assertIn("The list was cleaned up", rebuilt["text"])

    def test_milestone_page_shows_now_first_and_links_commits(self):
        page = site.render(self.progress, "example/decomp", history=self.history())["milestones.html"]
        wall = page[page.index('<ol class="wall">'):]
        self.assertTrue(wall.index('class="now"') < wall.index("Past 250 KB") < wall.index("The first count<"))
        self.assertIn("13,500 <small>functions matched</small>", wall)
        self.assertIn("Omega Ruby v1.4, counted separately: 13,497 functions matched", wall)
        self.assertIn('href="https://github.com/example/decomp/commit/' + "4" * 40 + '"', wall)
        self.assertIn('<time datetime="2026-12-08">8 Dec 2026</time>', wall)
        empty = site.render(self.progress, "example/decomp")["milestones.html"]
        self.assertIn("No builds have been counted yet.", empty)

    def test_menu_has_one_link_a_page_and_old_links_still_arrive(self):
        pages = site.render(self.progress, "example/decomp")
        for page in ("index", "how", "join", "milestones", "standards", "legal", "account"):
            self.assertIn(f'href="{page}.html"', pages["legal.html"])
        self.assertNotIn('href="stats.html"', pages["legal.html"])     # reachable, not in the menu
        self.assertNotIn('href="guide.html"', pages["index.html"])
        self.assertIn('index.html#live', pages["live.html"])
        guide = pages["guide.html"]                                    # the old Guide splits by anchor
        self.assertIn('"start", "setup", "join", "take", "ground-rules"', guide)
        self.assertIn('"join.html" : "how.html"', guide)
        for anchor in site.GUIDE_JOIN_ANCHORS:
            self.assertIn(f'id="{anchor}"', pages["join.html"])

    def test_join_tiers_follow_the_servers_table(self):
        table = site.tier_table()
        self.assertIn("Tier 0", table)
        self.assertIn("practice functions only", table)
        self.assertIn("After 5 verified practice matches", table)
        self.assertIn("After 200 verified matches that count", table)
        self.assertIn(table, site.render(self.progress, "example/decomp")["join.html"])

    def test_assets_are_linked_by_content_hash(self):
        pages = site.render(self.progress, "example/decomp")
        for name in ("style.css", "progress.js"):
            link = site.asset(name)
            self.assertRegex(link, "^" + name.replace(".", r"\.") + r"\?v=[0-9a-f]{12}$")
            for page, html in pages.items():
                if not page.endswith(".html"):
                    continue                                    # agents.md has no stylesheet
                with self.subTest(page=page, asset=name):
                    self.assertIn(f'"{link}"', html)
                    self.assertNotIn(f'"{name}"', html)    # never the bare name a browser may have cached

    def test_live_board_reads_only_a_configured_https_server(self):
        pages = site.render(self.progress, "example/decomp")
        self.assertIn('data-server=""', pages["index.html"])         # no server: the board says not public
        for page in ("index.html", "stats.html"):
            self.assertIn('src="live.js?v=', pages[page])
        self.assertNotIn('src="live.js', pages["how.html"])
        self.assertIn("has no public address right now", pages["agents.md"])
        self.assertIn("Sign-in opens when the claim server has a public address", pages["account.html"])
        self.assertIn("agents.md and work on oras-decomp", pages["account.html"])
        pages = site.render(self.progress, "example/decomp", "https://claims.example/")
        self.assertIn('data-server="https://claims.example"', pages["index.html"])
        self.assertIn("claim.py --server https://claims.example join", pages["join.html"])
        self.assertIn("claim.py --server https://claims.example join", pages["agents.md"])
        self.assertIn('href="https://claims.example/account/login"', pages["account.html"])
        self.assertNotIn("not public right now", pages["join.html"])
        self.assertIn("not public right now", site.render(self.progress, "example/decomp")["join.html"])
        for bad in ("http://claims.example", "https://x\"onload=1", "javascript:alert(1)"):
            with self.assertRaises(ValueError):
                site.render(self.progress, "example/decomp", bad)

    def test_legal_page_states_the_servers_own_terms(self):
        version, items = site.terms()
        legal = site.render(self.progress, "example/decomp")["legal.html"]
        self.assertIn(f"<code>{version}</code>", legal)
        self.assertGreaterEqual(items.count("<li>"), 6)
        self.assertIn("Nothing of the game leaves your machine.", legal)
        self.assertIn('<details id="terms"', legal)                   # folded, so the page stays short

    def test_names_come_from_the_list_first_and_from_the_source_second(self):
        for symbol, name in (("_ZN3btl3app5YesNoD0Ev", "btl::app::YesNo::~YesNo"), ("_ZN3btl3app5YesNoC1Ev", "btl::app::YesNo::YesNo"),
                             ("_ZNK2nn3nex4Data3GetEv", "nn::nex::Data::Get"), ("_Z7wcsncatPw", "wcsncat"), ("memcpy", "memcpy"),
                             ("sub_003892B8", None), ("f_DllGts_00000F70", None), ("_ZN12sub_003892B8D0Ev", None),
                             ("_ZN2nn4ListIiE3GetEv", None), ("_ZN2nn4DataaSERKS0_", None), ("_Z3maxIiEvv", None), ("_Z", None), ("_ZN7Unk_Job3RunEv", None)):
            with self.subTest(symbol=symbol):
                self.assertEqual(site.readable(symbol), name)
        with tempfile.TemporaryDirectory() as tmp:
            config = Path(tmp)
            (config / "names.csv").write_text("where,name,from,status\n0x00100048,wcsncat,ours,guess\n"
                                              "0x00100060,A::Get_00100060,ours,guess\n0x00100070,A::Get_00100060,ours,guess\n"
                                              "DllGts:0x00000EE8,nex::A::~A,class-table,proven\n", encoding="utf-8")
            (config / "matched.csv").write_text("where,symbol,source,key\n0x00100048,other,a.cpp,1\nDllGts:0x00000EE8,_ZN1BD0Ev,b.cpp,2\n"
                                                "code.bin:0x00000F70,_ZN1CD0Ev,c.cpp,3\n0x00000F80,sub_00000F80,d.cpp,4\n", encoding="utf-8")
            self.assertEqual(site.function_names(config), {"proven": {"DllGts:0x00000EE8": "nex::A::~A"},
                                                           "guess": {"0x00100048": "wcsncat", "0x00100060": "A::Get",       # its own address
                                                                     "0x00100070": "A::Get_00100060", "0x00000F70": "C::~C"}})

    def test_snapshot_never_fails_the_build(self):
        self.assertIsNone(site.snapshot(""))
        with redirect_stdout(io.StringIO()), patch("sys.stderr", io.StringIO()):
            self.assertIsNone(site.snapshot("http://127.0.0.1:9", timeout=2))    # nothing listens there

    def test_route_tiers_follow_the_servers_limits(self):
        limits = site.route_limits()
        pages = site.render(self.progress, "example/decomp")
        for page in ("how.html",):
            self.assertIn(f"under {limits['LOCAL_MAX'] + 1:,} B", pages[page])
            self.assertIn(f"{limits['ECONOMICAL_MAX'] + 1:,} B and up", pages[page])

    def test_size_breakdown_accounts_for_every_module(self):
        self.progress["modules"] = [{"name": f"module{i}", "bytes": i} for i in range(1, 15)]
        self.progress["totals"]["bytes"] = 105
        html = site.breakdown(self.progress)
        self.assertEqual(html.count("<meter "), 13)
        self.assertIn("Other modules", html)
        self.assertIn('value="3"', html)

    def test_honesty_failure_stops_build_before_report(self):
        import subprocess
        with patch.object(sys, "argv", ["site.py", "--repository", "owner/repo"]), \
             patch.object(site.subprocess, "run", side_effect=subprocess.CalledProcessError(1, "honest")), \
             patch.object(report, "generate") as generate:
            with self.assertRaises(subprocess.CalledProcessError):
                site.main()
            generate.assert_not_called()

    def test_ledger_integration_excludes_stale_unrecorded_and_stub_entries(self):
        with tempfile.TemporaryDirectory() as directory:
            root = Path(directory)
            source = root / "src" / "main" / "test.cpp"
            source.parent.mkdir(parents=True)
            header = root / "include" / "test.h"
            header.parent.mkdir()
            header.write_text("int foo();\n", encoding="utf-8")
            source.write_text('#include "test.h"\n//! 0x100000 foo\nint foo() { return 1; }\n', encoding="utf-8")
            table = root / "functions.csv"
            table.write_text(
                "module,start,end,mode,kind,name\n"
                "code.bin,00100000,00100008,arm,-,\n"
                "code.bin,00100008,00100018,arm,-,\n"
                "DllBattle,00000100,00000108,arm,stub,\n", encoding="utf-8")
            ledger, out = root / "matched.csv", root / "report.json"
            with patch.multiple(report, ROOT=root, TABLE=table, LEDGER=ledger):
                key = report.Keys(report.read_table()).of("0x100000", "src/main/test.cpp")
                ledger.write_text("where,symbol,source,key\n"
                                  f"0x100000,foo,src/main/test.cpp,{key}\n", encoding="utf-8")

                def generate():
                    with redirect_stdout(io.StringIO()):
                        report.generate(SimpleNamespace(out=out, github=False, strict=False))
                    return site.summarize(json.loads(out.read_text(encoding="utf-8")), report.VERSION)

                result = generate()
                self.assertEqual(result["totals"], self.progress["totals"])
                self.assertEqual(len(result["modules"]), 1)
                header.write_text("int foo(int value);\n", encoding="utf-8")
                self.assertEqual(generate()["totals"]["matched_functions"], 0)
                ledger.unlink()
                self.assertEqual(generate()["totals"]["matched_bytes"], 0)

    def test_other_version_keys_include_its_map_and_game_version(self):
        with tempfile.TemporaryDirectory() as directory:
            root = Path(directory)
            source = root / "src" / "test.cpp"
            source.parent.mkdir()
            source.write_text("//! 0x100000 foo\nint foo() { return 1; }\n", encoding="utf-8")
            table = root / "functions.csv"
            table.write_text(
                "module,start,end,mode,kind,name\n"
                "code.bin,00100000,00100008,arm,-,\n", encoding="utf-8")
            mapping = root / "config" / "or-v1.4" / "map.csv"
            mapping.parent.mkdir(parents=True)
            mapping.write_text(
                "module,start,other,status\ncode.bin,00100000,00100004,moved\n",
                encoding="utf-8")
            project = {
                "compiler": {"default": "4.1/b1049", "flags": "-O3"},
                "versions": {"as-v1.4": 26, "or-v1.4": 27},
            }
            with patch.multiple(report, ROOT=root, PROJECT=project):
                keys = report.Keys(report.read_table(), "or-v1.4")
                original = keys.of("0x100000", "src/test.cpp")
                mapping.write_text(
                    "module,start,other,status\ncode.bin,00100000,00100008,differs\n",
                    encoding="utf-8")
                changed = report.Keys(report.read_table(), "or-v1.4").of(
                    "0x100000", "src/test.cpp")
            self.assertNotEqual(original, changed)

    def test_other_version_report_uses_only_its_currently_fingerprinted_ledger(self):
        with tempfile.TemporaryDirectory() as directory:
            root = Path(directory)
            source = root / "src" / "test.cpp"
            source.parent.mkdir()
            source.write_text("//! 0x100000 foo\nint foo() { return 1; }\n", encoding="utf-8")
            table = root / "functions.csv"
            table.write_text(
                "module,start,end,mode,kind,name\n"
                "code.bin,00100000,00100008,arm,-,\n", encoding="utf-8")
            mapping = root / "config" / "or-v1.4" / "map.csv"
            mapping.parent.mkdir(parents=True)
            mapping.write_text(
                "module,start,other,status\ncode.bin,00100000,00100004,moved\n",
                encoding="utf-8")
            ledger = mapping.parent / "matched.csv"
            (mapping.parent / "functions.csv").write_text(
                "module,start,end,mode,kind,name,main,status\n"
                "code.bin,00100004,0010000C,arm,-,,00100000,moved\n", encoding="utf-8")
            project = {
                "compiler": {"default": "4.1/b1049", "flags": "-O3"},
                "versions": {"as-v1.4": 26, "or-v1.4": 27},
            }
            out = root / "or-report.json"
            with patch.multiple(report, ROOT=root, TABLE=table, PROJECT=project):
                key = report.Keys(report.read_table(), "or-v1.4").of(
                    "0x100000", "src/test.cpp")
                ledger.write_text(
                    "where,symbol,source,key\n"
                    f"0x100000,foo,src/test.cpp,{key}\n", encoding="utf-8")

                def generate():
                    with redirect_stdout(io.StringIO()):
                        report.generate(SimpleNamespace(
                            out=out, version="or-v1.4", github=False, strict=False))
                    return json.loads(out.read_text(encoding="utf-8"))

                result = generate()
                self.assertEqual(result["measures"]["matched_functions"], 1)
                # at Omega Ruby's address, named by its Alpha Sapphire start
                function = result["units"][0]["functions"][0]
                self.assertEqual((function["name"], function["address"]), ("sub_00100000", str(0x100004)))
                mapping.write_text(
                    "module,start,other,status\ncode.bin,00100000,00100008,differs\n",
                    encoding="utf-8")
                self.assertEqual(generate()["measures"]["matched_functions"], 0)


if __name__ == "__main__":
    unittest.main()
