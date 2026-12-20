"""the integration job without a game: a temporary project folder, and stand-ins for the three
things it runs (runner.py verify, report.py record, git).
    python -m unittest server.test_integrate   (from the project's root)
"""
import json
import subprocess
import tempfile
import unittest
from pathlib import Path

from server.integrate import LEDGERS, Integrator, placement
from server.store import Store

HEAD = "where,symbol,source,key\n0x00100600,sub_00100600,src/main/unsorted/sub_00100600.cpp,aa\n"


class World:
    """what the job's commands would do: verify answers from `status`, record appends the
    placed sources to the ledgers (or drops a row when told to), git says what it is asked."""

    def __init__(self, root):
        self.root, self.status, self.other, self.lose, self.dirty, self.branch = root, {}, {}, False, "", "integration"
        self.commits, self.pushed = [], False

    def __call__(self, args, cwd=None, capture_output=True, text=True, env=None):
        done = lambda out="", code=0: subprocess.CompletedProcess(args, code, out, "")
        args = list(args) + ["", ""]
        if "runner.py" in args[2]:
            table = self.other if env.get("MATCH_VERSION") else self.status
            files = args[4:args.index("--out")]
            rows = []
            for f in files:
                where = (self.root / f).read_text().split("//! ")[1].split()[0]
                rows.append({"where": where, "status": table.get(where, "match")})
            Path(args[args.index("--out") + 1]).write_text(json.dumps({"results": rows}))
            return done()
        if "report.py" in args[2]:
            ledger = self.root / (LEDGERS[1] if "--version" in args else LEDGERS[0])
            text = "where,symbol,source,key\n" if self.lose else HEAD
            for f in sorted((self.root / "src").rglob("*.cpp")):
                where = f.read_text().split("//! ")[1].split()[0]
                text += f"{where},s,{f.relative_to(self.root).as_posix()},k\n"
            ledger.write_text(text)
            return done()
        if "status.py" in args[2]:
            return done()
        if args[1] == "status":
            return done(self.dirty)
        if args[1] == "rev-parse":
            return done(self.branch if "--abbrev-ref" in args else "abc1234")
        if args[1] == "commit":
            self.commits.append(args[args.index("-m") + 1])
        if args[1] == "push":
            self.pushed = True
        return done()


class IntegrateTests(unittest.TestCase):
    def setUp(self):
        self.tmp = tempfile.TemporaryDirectory()
        self.root = Path(self.tmp.name)
        for ledger in LEDGERS:
            (self.root / ledger).parent.mkdir(parents=True, exist_ok=True)
            (self.root / ledger).write_text(HEAD)
        (self.root / "config/or-v1.4/map.csv").write_text(
            "module,start,other,status\ncode.bin,00100000,00100000,same\ncode.bin,00100040,00100044,differs\n"
            "DllX,00000180,00000180,same\n")
        (self.root / "orig/or-v1.4").mkdir(parents=True)
        self.store = Store(self.root / "s.sqlite")
        self.world, self.said = World(self.root), []
        self.job = Integrator(self.root, self.store, run=self.world, clock=lambda: 5.0, log=self.said.append)
        self.n = 0

    def tearDown(self):
        self.store.db.close()
        self.tmp.cleanup()

    def verified(self, where, files=None, login="ann"):
        """a verified submission of `where` with its import folder."""
        self.n += 1
        folder = self.root / "build" / "imports" / f"srv-{self.n}"
        for rel, text in (files or {"x/y.cpp": f"//! {where} sym\nint f() {{ return 1; }}\n"}).items():
            (folder / rel).parent.mkdir(parents=True, exist_ok=True)
            (folder / rel).write_text(text)
        sid = self.store.run("INSERT INTO submissions (place, login, time, status, size, folder) VALUES (?, ?, 1, 'match', 64, ?)",
                             where, login, folder.relative_to(self.root).as_posix()).lastrowid
        self.store.run("INSERT INTO done VALUES (?, ?, ?, 1)", where, login, sid)

    def held(self):
        return {r["place"]: r["why"] for r in self.store.all("SELECT * FROM held")}

    def test_placement_is_the_servers(self):
        self.assertEqual(placement("0x100000").as_posix(), "src/main/unsorted/sub_00100000.cpp")
        self.assertEqual(placement("DllX:0x180").as_posix(), "src/DllX/unsorted/f_DllX_00000180.cpp")

    def test_a_verified_submission_lands_and_is_recorded(self):
        self.verified("0x00100000")
        self.verified("DllX:0x00000180", login="bob")
        placed = self.job.integrate(commit=True, push=True)
        self.assertEqual(len(placed), 2)
        self.assertTrue((self.root / "src/main/unsorted/sub_00100000.cpp").exists())
        self.assertIn("0x00100000,", (self.root / LEDGERS[0]).read_text())
        self.assertIn("0x00100600,", (self.root / LEDGERS[0]).read_text())
        self.assertEqual(self.store.one("SELECT target FROM integrated WHERE place = 'DllX:0x00000180'")[0],
                         "src/DllX/unsorted/f_DllX_00000180.cpp")
        self.assertIn("by bob", self.world.commits[0])
        self.assertTrue(self.world.pushed)
        self.assertEqual(self.job.integrate(), [])          # nothing twice

    def test_what_fails_in_place_is_removed_and_held(self):
        self.verified("0x00100000")
        self.verified("0x00100040")
        self.world.status["0x00100000"] = "differ"
        placed = self.job.integrate()
        self.assertEqual([r["place"] for r, _ in placed], ["0x00100040"])
        self.assertFalse((self.root / "src/main/unsorted/sub_00100000.cpp").exists())
        self.assertIn("differ in Alpha Sapphire", self.held()["0x00100000"])

    def test_omega_ruby_must_match_only_where_the_map_says_same(self):
        self.verified("0x00100000")
        self.verified("0x00100040")
        self.world.other = {"0x00100000": "differ", "0x00100040": "differ"}
        placed = self.job.integrate()
        self.assertEqual([r["place"] for r, _ in placed], ["0x00100040"])
        self.assertIn("Omega Ruby", self.held()["0x00100000"])

    def test_headers_other_functions_and_taken_places_wait_for_a_person(self):
        self.verified("0x00100000", {"a.cpp": "//! 0x00100000 s\n", "_include/C.h": "struct C {};\n"})
        self.verified("0x00100040", {"a.cpp": "//! 0x00100040 s\n//! 0x00100600 t\n"})
        self.verified("DllX:0x00000180")
        (self.root / "src/DllX/unsorted").mkdir(parents=True)
        (self.root / "src/DllX/unsorted/f_DllX_00000180.cpp").write_text("//! DllX:0x00000180 s\n")
        self.assertEqual(self.job.integrate(), [])
        held = self.held()
        self.assertIn("header", held["0x00100000"])
        self.assertIn("other functions", held["0x00100040"])
        self.assertIn("exists already", held["DllX:0x00000180"])
        self.assertEqual(self.job.waiting(), [])            # held ones are skipped until --retry
        self.assertEqual(len(self.job.waiting(retry=True)), 3)

    def test_a_lost_ledger_row_undoes_the_run(self):
        self.verified("0x00100000")
        self.world.lose = True
        with self.assertRaises(SystemExit) as e:
            self.job.integrate()
        self.assertIn("lost 1 rows", str(e.exception))
        self.assertEqual((self.root / LEDGERS[0]).read_text(), HEAD)
        self.assertFalse((self.root / "src/main/unsorted/sub_00100000.cpp").exists())
        self.assertIsNone(self.store.one("SELECT 1 FROM integrated"))

    def test_it_refuses_a_dirty_ledger_and_a_commit_on_master(self):
        self.verified("0x00100000")
        self.world.dirty = " M config/as-v1.4/matched.csv"
        with self.assertRaises(SystemExit):
            self.job.integrate()
        self.world.dirty, self.world.branch = "", "master"
        with self.assertRaises(SystemExit):
            self.job.integrate(commit=True)
        self.assertFalse((self.root / "src").exists())


if __name__ == "__main__":
    unittest.main()
