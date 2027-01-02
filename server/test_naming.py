"""names for groups of functions (server/naming.py), without a game.   python -m unittest server.test_naming"""
import os
import subprocess
import sys
import threading
import unittest
from pathlib import Path
from unittest.mock import patch

from server import naming
from server.core import Core, Refused
from server.store import GUEST
from server.test_server import Base
from server.web import TOOLS, arguments, make_server
from server.work import Work

A, B, C = "0x00100000", "0x00100600", "0x00100800"
GROUPS = ("group,kind,base,slot,functions\n"
          f"{A},slot,a::Base,3,{A} 0x00100040 0x00100140 DllX:0x00000180\n"
          f"{B},copies,,,{B} 0x00100700\n"
          f"{C},copies,,,{C} 0x00100900\n")
SAY = {"does": "Moves the object to where it is told.", "why": "It copies three floats into the object.", "sure": "likely"}


class NamingTests(Base):
    def setUp(self):
        super().setUp()
        self.names = naming.Naming(self.store, naming.groups_of(GROUPS), clock=self.clock)
        self.core.naming = self.names
        for who in ("ann", "bob", "cid", "dee"):
            self.user(who)

    def task(self, who="ann"):
        return self.core.name_task(self.u(who))

    def say(self, who, group, name, **more):
        return self.core.name_answer(self.u(who), group, name, **{**SAY, **more})

    def refused(self, part, do, *args, **kw):
        with self.assertRaises(Refused) as e:
            do(*args, **kw)
        self.assertIn(part, str(e.exception))

    def test_two_look_and_the_second_is_not_told(self):
        got = self.task()
        self.assertEqual((got["group"], got["virtual_slot"], len(got["look_at"])), (A, 3, 2))
        self.assertEqual(self.task()["group"], A)                       # asked again: the same one
        self.assertEqual(self.task("bob")["group"], B)                  # held: the next one for somebody else
        self.say("ann", A, "SetPosition")
        self.assertNotEqual(self.task()["group"], A)                    # never the same person twice
        second = self.task("cid")
        self.assertEqual(second, dict(got, minutes=second["minutes"]))  # word for word what the first one saw
        self.assertEqual(self.names.waiting(), [])
        self.say("cid", A, "Setposition")
        (w,) = self.names.waiting()
        self.assertEqual((w["group"]["group"], w["state"]), (A, "agree"))
        self.clock.now += naming.LEASE + 1
        self.assertEqual([self.task(x)["group"] for x in ("dee", "cid")], [B, C])      # two answers are enough for A

    def test_answers_that_differ_and_groups_nobody_can_read(self):
        for who, name in (("ann", "SetPosition"), ("bob", "Reset")):
            self.assertEqual(self.task(who)["group"], A)
            self.say(who, A, name)
        self.assertTrue(naming.same("Initialize", "Init") and not naming.same("Init", "Exit"))
        for who in ("ann", "bob", "cid"):
            self.assertEqual(self.task(who)["group"], B)
            self.core.name_skip(self.u(who), B, "It only calls others I cannot read.")
        self.assertEqual([(w["group"]["group"], w["state"]) for w in self.names.waiting()], [(A, "differ"), (B, "unclear")])

    def test_what_is_no_answer(self):
        self.task()
        for bad in ("setPosition", "Set Position", "a::Set", "Func12", "DoStuff", "Sub_12", "X" * 49, "Slot3", "Get00100000"):
            self.refused("name:", self.say, "ann", A, bad)
        for good in ("GetName", "SetSlot", "IsTestEnd", "Update", "LoadFace", "LoadFade", "AddFade", "SetFacade"):
            self.assertTrue(naming.NAME.fullmatch(good) and not naming.EMPTY.fullmatch(good), good)
        self.refused("disassembly", self.say, "ann", A, "SetPosition", why="ldr r0, [r1, #4] and then it returns")
        self.refused("disassembly", self.say, "ann", A, "SetPosition", why="it is E5910004 E12FFF1E in the game")
        for bad in ("add r0, r0, #1; cmp r0, r2", "bx lr is all of it", "04 00 91 E5 1E FF 2F E1 it is", "E5910004E12FFF1E is it",
                    "push {r4, lr} and then", "bne 0x100 and so on"):
            self.refused("disassembly", self.say, "ann", A, "SetPosition", why=bad)
        for good in ("It moves r1 into the object field.", "It adds r1 to the sum and stores that.", "Calls 0x00100040 and 0x00100140 in turn."):
            self.assertEqual(naming.text_of("why", good, Refused), good)
        for size in (2, 1 << 15):
            self.refused("others:", self.say, "ann", A, "SetPosition", others=" ".join([A] * size) + ("" if size > 2 else " 0x1"))
        self.refused("400", self.say, "ann", A, "SetPosition", does="x" * 401)
        self.refused("sentence", self.say, "ann", A, "SetPosition", why=" ")
        self.refused("sure", self.say, "ann", A, "SetPosition", sure="very")
        self.refused("not in this group", self.say, "ann", A, "SetPosition", others=B)
        self.refused("no group", self.say, "ann", "0x1", "SetPosition")
        self.refused("not yours", self.say, "bob", A, "SetPosition")
        self.say("ann", A, "SetPosition")
        self.refused("already", self.say, "ann", A, "SetPosition")

    def test_nothing_strange_reaches_a_maintainers_screen(self):
        self.task(), self.task("bob")
        self.say("ann", A, "SetPosition", model="x\ud800\x1b]0;own\x07\x1b[2J" + "y" * 200, others=f"0x00100040 0x00100040")
        row = self.store.one("SELECT * FROM name_answers")
        self.assertTrue(row["model"].isprintable() and len(row["model"]) <= 80)
        self.assertEqual(row["others"], "0x00100040")

    def test_a_changed_or_broken_list(self):
        self.names.decide(A, "SetPosition")
        self.names.refresh(naming.groups_of(GROUPS.replace(f"3,{A} ", f"3,{A} 0x00100A00 ")))
        self.assertEqual(sorted(self.names.accepted()), sorted([A, "0x00100040", "0x00100140", "DllX:0x00000180"]))
        for bad in (GROUPS.replace("Base,3,", "Base,,"), GROUPS + "x" * 200_000 + "\n", GROUPS.replace("copies", "other")):
            self.assertRaises(ValueError, naming.groups_of, bad)
        self.assertRaises(ValueError, naming.named_of, "where,name\n" + "x" * 200_000 + ",y\n")

    def test_a_group_goes_to_somebody_else_after_an_hour(self):
        self.task()
        self.clock.now += naming.LEASE + 1
        self.say("ann", A, "SetPosition")                               # late, but nobody took it
        self.assertEqual(self.task("bob")["group"], A)
        self.clock.now += naming.LEASE + 1
        self.assertEqual(self.task("cid")["group"], A)
        self.refused("not yours", self.say, "bob", A, "SetPosition")

    def test_who_may_and_how_much(self):
        self.user("new", tier=0)
        self.refused("practice", self.task, "new")
        self.core.naming = None
        self.refused("no names", self.task)
        self.core.naming = self.names
        self.task()
        self.say("ann", A, "SetPosition")
        old, naming.PER_DAY = naming.PER_DAY, 1
        try:
            self.refused("a day", self.task)
        finally:
            naming.PER_DAY = old
        self.assertEqual(self.u()["matches"], 0)

    def test_a_guest_who_signs_in_counts_once(self):
        login, key = self.store.new_guest("t", self.clock())
        self.store.run("UPDATE users SET tier = 1 WHERE login = ?", login)
        self.assertTrue(login.startswith(GUEST))
        self.task(login), self.say(login, A, "SetPosition")
        self.task("ann"), self.say("ann", A, "SetPosition")
        self.assertEqual(len(self.names.waiting()), 1)
        self.store.adopt(key, "ann")
        self.assertEqual(self.names.waiting(), [])
        self.assertEqual(self.store.one("SELECT COUNT(*) FROM name_answers")[0], 1)
        self.assertEqual(self.store.one("SELECT COUNT(*) FROM name_leases")[0], 0)

    def test_named_or_decided_groups_are_done(self):
        self.names.refresh(named=[B, "0x00100700"])
        self.names.decide(A, None)
        self.assertEqual(self.task()["group"], C)
        self.names.decide(C, "Reset")
        self.refused("no group is waiting", self.task, "bob")
        for bad in (("0x1", "Reset", ()), (C, "Func1", ()), (C, "Reset", (A,))):
            self.assertRaises(ValueError, self.names.decide, *bad)

    def test_accepted_names_reach_the_list(self):
        self.names.decide(A, "SetPosition", ["0x00100040"])
        self.names.decide(B, "Reset")
        self.names.decide(C, "Reset")
        folder = Path(self.tmp.name) / "copy"
        (folder / "config" / "as-v1.4").mkdir(parents=True), (folder / "scripts").mkdir()
        root = Path(__file__).resolve().parents[1]
        (folder / "scripts" / "names.py").write_bytes((root / "scripts" / "names.py").read_bytes())
        rows = (Path(self.tmp.name) / "functions.csv").read_text(encoding="utf-8")
        rows = rows.replace("00100000,00100040,64,arm,-,,,", "00100000,00100040,64,arm,-,,a::Ship,")
        (folder / "config" / "as-v1.4" / "functions.csv").write_text(rows, encoding="utf-8")
        path = folder / "config" / "as-v1.4" / "names.csv"
        path.write_text(f"where,name,from,status\n{C},Old,ours,guess\n", encoding="utf-8")
        added, left = naming.write(folder, self.names.accepted())
        text = path.read_text(encoding="utf-8")
        self.assertEqual((added, [w for w, _ in left]), (6, [C]))
        for line in (f"{A},a::Ship::SetPosition,ours,guess", "0x00100140,SetPosition,ours,guess",
                     "DllX:0x00000180,SetPosition,ours,guess", f"{B},Reset_00100600,ours,guess", f"{C},Old,ours,guess"):
            self.assertIn(line + "\n", text)
        self.assertEqual(naming.write(folder, self.names.accepted())[0], 0)     # again: nothing twice
        self.assertEqual(path.read_text(encoding="utf-8"), text)
        path.write_text(f"where,name,from,status\n{A},Reset,ours,guess\n", encoding="utf-8")       # an older one of ours
        naming.write(folder, {B: "Reset"})
        naming.write(folder, {C: "Reset"})
        text = path.read_text(encoding="utf-8")
        self.assertEqual(text.count("Reset_"), 3, text)
        import importlib.util
        spec = importlib.util.spec_from_file_location("names_here", root / "scripts" / "names.py")
        names = importlib.util.module_from_spec(spec)
        spec.loader.exec_module(names)
        functions = {names.place(w) for w in self.core.work.sizes}
        self.assertEqual(names.problems(text, functions), [])

    def test_the_tools_take_what_the_core_takes(self):
        self.assertEqual(self.task()["group"], A)
        doc = arguments("name_answer", {"group": A, "name": "SetPosition", **SAY})
        self.assertEqual(self.core.name_answer(self.u(), **doc)["kept"], "SetPosition")
        self.assertTrue({"name_task", "name_answer", "name_skip"} <= set(TOOLS))

    def test_the_command_as_the_guides_give_it(self):
        """python -I scripts/claim.py name, against a server of this test."""
        root = Path(__file__).resolve().parents[1]
        key = self.user("eve")
        srv = make_server(self.core, None, "127.0.0.1", 0)
        threading.Thread(target=srv.serve_forever, daemon=True).start()
        try:
            env = dict(os.environ, ORAS_KEY=key, ORAS_SERVER=f"http://127.0.0.1:{srv.server_address[1]}")
            got = subprocess.run([sys.executable, "-I", "scripts/claim.py", "name"], cwd=root, env=env,
                                 capture_output=True, text=True, timeout=60)
            order = tuple(TOOLS)
            with patch.dict(TOOLS):
                del TOOLS["name_task"]             # a server from before names
                old = subprocess.run([sys.executable, "-I", "scripts/claim.py", "name"], cwd=root, env=env,
                                     capture_output=True, text=True, timeout=60)
            self.assertEqual(tuple(TOOLS), order)
        finally:
            srv.shutdown()
            srv.server_close()
        self.assertEqual(got.returncode, 0, got.stderr)
        self.assertIn("cannot do names yet", old.stderr)
        self.assertIn(f"group {A}", got.stdout)
        self.assertIn(f"claim.py name {A} --is NAME", got.stdout)

    def test_the_list_in_this_repository(self):
        root = Path(__file__).resolve().parents[1] / "config" / "as-v1.4"
        groups = naming.groups_of((root / "naming_groups.csv").read_text(encoding="utf-8"))
        places = [w for g in groups.values() for w in g["functions"]]
        self.assertEqual(len(places), len(set(places)))
        self.assertLessEqual(set(places), set(Work(root).sizes))
        self.assertRaises(ValueError, naming.groups_of, "a,b\n")


if __name__ == "__main__":
    unittest.main()
