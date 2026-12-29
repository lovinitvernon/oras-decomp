"""Is this machine ready to match? Checks a contributor's setup and says what is wrong.

  python -I scripts/doctor.py            every check; exit 0 when ready
  python -I scripts/doctor.py --quick    without the three trial compiles
  python -I scripts/doctor.py --write-manifest     (maintainer) record the hashes of orig/<version>/

It checks: Python and capstone; that tools/ is at the commit this repository pins; that your
own copy of the game in orig/as-v1.4/ is the one the tables describe (SHA-256 of each file
against config/as-v1.4/orig.sha256: hashes only, the repository holds nothing of the game);
Omega Ruby the same way when orig/or-v1.4/ is there; the compiler; and that three functions
the project has matched come out MATCH here. Nothing leaves your machine.
"""
import argparse
import csv
import hashlib
import os
import site
import subprocess
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
MANIFEST = "orig.sha256"
TRIALS = 3
VENV = ".venv\\Scripts\\python" if os.name == "nt" else ".venv/bin/python"


def digest(path):
    h = hashlib.sha256()
    with open(path, "rb") as f:
        for block in iter(lambda: f.read(1 << 20), b""):
            h.update(block)
    return h.hexdigest()


def game_files(folder):
    """the files of a copy the tools read: exheader.bin, exefs/code.bin, romfs/*.cro and static.crs."""
    out = [folder / "exheader.bin", folder / "exefs" / "code.bin"]
    romfs = folder / "romfs"
    if romfs.is_dir():
        out += sorted(p for p in romfs.iterdir() if p.suffix in (".cro", ".crs"))
    return [p for p in out if p.is_file()]


def read_manifest(path):
    out = {}
    for line in path.read_text(encoding="utf-8").splitlines():
        if line.strip() and not line.startswith("#"):
            h, name = line.split(None, 1)
            out[name.strip()] = h
    return out


def write_manifest(root, version):
    folder = root / "orig" / version
    files = game_files(folder)
    if not files:
        return None
    lines = [f"# SHA-256 of each file of orig/{version}/ (scripts/doctor.py --write-manifest). hashes only."]
    lines += [f"{digest(p)}  {p.relative_to(folder).as_posix()}" for p in files]
    out = root / "config" / version / MANIFEST
    out.write_text("\n".join(lines) + "\n", encoding="utf-8", newline="\n")
    return out, len(files)


def check_copy(root, version):
    """(problems, note) of orig/<version>/ against its manifest."""
    folder, manifest = root / "orig" / version, root / "config" / version / MANIFEST
    if not manifest.exists():
        return [], "no manifest in config/ to compare with"
    want = read_manifest(manifest)
    missing = [n for n in want if not (folder / n).is_file()]
    wrong = [n for n in want if n not in missing and digest(folder / n) != want[n]]
    problems = []
    if missing:
        problems.append(f"{len(missing)} of {len(want)} files are missing from orig/{version}/ "
                        f"(first: {missing[0]})")
    if wrong:
        hint = ""
        if "exefs/code.bin" in wrong:
            hint = ": code.bin must be the v1.4 update's, decompressed"
        problems.append(f"{len(wrong)} files are not the ones the tables describe (first: {wrong[0]}){hint}")
    return problems, f"{len(want) - len(missing) - len(wrong)} of {len(want)} files are the expected ones"


def trial_sources(root, main, n=TRIALS):
    """[(where, symbol, source)]: small hand-written matches of the ledger whose source is here."""
    out = []
    with open(root / "config" / main / "matched.csv", encoding="utf-8", newline="") as f:
        for r in csv.DictReader(f):
            src = r.get("source") or ""
            if "/generated/" in src or not (root / src).is_file():
                continue
            text = (root / src).read_text(encoding="utf-8", errors="replace")
            if text.count("//!") == 1 and "set=" not in text:
                out.append((r["where"], r["symbol"], src))
                if len(out) == n:
                    break
    return out


def run(args, root):
    return subprocess.run([str(a) for a in args], cwd=str(root), capture_output=True, text=True,
                          env=dict(os.environ, GIT_TERMINAL_PROMPT="0"))


def main(argv=None, root=ROOT, out=print):
    p = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    p.add_argument("--quick", action="store_true")
    p.add_argument("--write-manifest", action="store_true")
    a = p.parse_args(argv)
    sys.path.insert(0, str(root / "tools"))
    failed = []

    def report(ok, what, fix=None):
        out(f"{'ok  ' if ok else 'FAIL'}  {what}")
        if not ok:
            failed.append(what)
            if fix:
                out(f"      -> {fix}")

    if sys.version_info < (3, 10):
        report(False, f"Python {sys.version.split()[0]}", "Python 3.10 or newer")
    else:
        report(True, f"Python {sys.version.split()[0]}")
    try:
        import capstone  # noqa: F401
        report(True, "capstone")
    except ImportError:
        mine = Path(site.getusersitepackages()) / "capstone"
        if mine.exists():           # python -I does not look there
            report(False, "capstone is installed for your user only, and python -I does not see it",
                   f"python -m venv .venv, then {VENV} -m pip install capstone, and use {VENV} for every command here")
        else:
            report(False, "capstone is not installed", "python -m pip install capstone")
    if not (root / "tools" / "match.py").exists():
        report(False, "tools/ is empty", "git submodule update --init")
        out("\nNOT READY")
        return 1
    import config
    if a.write_manifest:
        for version in config.GAME_VERSIONS:
            got = write_manifest(root, version)
            out(f"{version}: {got[1]} hashes -> {got[0].relative_to(root).as_posix()}" if got else f"{version}: no copy in orig/")
        return 0

    r = run(["git", "submodule", "status", "tools"], root)
    if r.returncode or not r.stdout.strip():
        out("note  could not ask git whether tools/ is at the pinned commit")
    else:
        report(r.stdout[0] == " ", "tools/ is at the commit this repository pins" if r.stdout[0] == " "
               else "tools/ is not at the commit this repository pins", "git submodule update")

    problems, note = check_copy(root, config.MAIN)
    if not (root / "orig" / config.MAIN).is_dir():
        report(False, f"no copy of the game in orig/{config.MAIN}/", "CONTRIBUTING.md, Setup, step 1: your own copy")
    else:
        report(not problems, f"orig/{config.MAIN}/: {note}" if not problems else f"orig/{config.MAIN}/: {'; '.join(problems)}",
               "CONTRIBUTING.md, Setup, step 1")
    for version in config.GAME_VERSIONS:
        if version == config.MAIN:
            continue
        if not (root / "orig" / version).is_dir():
            out(f"note  orig/{version}/ is not here: optional (the server checks that version at integration)")
            continue
        problems, note = check_copy(root, version)
        report(not problems, f"orig/{version}/: {note}" if not problems else f"orig/{version}/: {'; '.join(problems)}")

    if os.name != "nt":
        wine = config.compiler_runner()
        report(wine is not None, f"armcc.exe runs through {wine[0]}" if wine else "no Wine to run armcc.exe, a Windows program",
               "install wine with 32-bit support (Debian, Ubuntu: wine and wine32:i386), or name it in MATCH_WINE")
    cc = config.ARMCC_SET / Path(config.DEFAULT_CC) / "bin" / "armcc.exe"
    report(cc.is_file(), f"compiler {config.DEFAULT_CC}" if cc.is_file() else f"no compiler at {cc.relative_to(root).as_posix()}",
           "CONTRIBUTING.md, Setup, step 2: armcc.zip of decompme/compilers into toolchain/armcc/")

    if not a.quick and not failed:
        trials = trial_sources(root, config.MAIN)
        good = 0
        for where, symbol, src in trials:
            r = run([sys.executable, "-I", "tools/match.py", "check", src, where, "--sym", symbol], root)
            good += "RESULT: MATCH\n" in r.stdout + "\n" and "RESULT: MATCH?" not in r.stdout
        report(good == len(trials) and good > 0, f"{good} of {len(trials)} known matches come out MATCH here",
               "the copy and the compiler are right but a check fails: run one by hand and read its output")

    out("\nREADY: claim a function" if not failed else f"\nNOT READY: {len(failed)} to fix")
    return 1 if failed else 0


if __name__ == "__main__":
    for stream in (sys.stdout, sys.stderr):         # a pipe on Windows may not know the é in a file's name
        stream.reconfigure(errors="replace")
    sys.exit(main())
