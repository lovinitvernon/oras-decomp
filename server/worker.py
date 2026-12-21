"""the verify host's isolated compiler worker: every compile of a contributor's source runs in
Windows Sandbox, a disposable VM that sees only the folders mapped into it, so the boundary does
not depend on file permissions anywhere on the maintainer's PC (docs/findings/compiler-worker.md).
standard library only.

layout, build/worker/ on the host -> C:\\w in the guest:
  toolchain -> cc   copies of the compiler folders (<version>/<build>)      read-only
  include           a copy of include/, kept in step                       read-only
  agent             worker_guest.py, a copy of sandbox.py, a stdlib-only   read-only
                    copy of the running Python
  in                jobs: in/<id>/job.json and in/<id>/files/               read-only
  out               out/<id>/result.json and unit.o                        the only writable one
the guest has no network adapter, GPU, clipboard, printer, audio or video. the host starts it
with no window (`wsb start`), runs each job as SYSTEM (`wsb exec`, which returns only an exit
code), and reads out/ as untrusted: no reparse point is opened, sizes are capped. inside, a job
is copied to a guest-local folder and compiled under sandbox.py's restricted token and job
object, so the compiler never writes to a mapping. a job past its deadline discards the
sandbox; a fresh one serves the next job, and every RESTART_EVERY jobs."""
import json
import os
import secrets
import shutil
import socket
import subprocess
import sys
import threading
import time
from pathlib import Path

from . import sandbox as S

ROOT = Path(__file__).resolve().parents[1]
BASE = ROOT / "build" / "worker"
GUEST = "C:\\w"
# the CLI of the Windows Sandbox app package, run through its execution alias, which gives it the
# package identity: System32's WindowsSandbox.exe starts the session program without it, and on
# the maintainer's host that crashes (WinRT.Runtime not found, 20 Dec 2026)
WSB = Path(os.environ.get("LOCALAPPDATA", "")) / "Microsoft" / "WindowsApps" / "wsb.exe"
BOOT_SECONDS = 180          # a fresh sandbox must run a command within this
JOB_SECONDS = 90            # a job not back by then: the guest is presumed hung and discarded
RESTART_EVERY = 200         # jobs a sandbox serves before a fresh one
MAX_RESULT, MAX_OBJECT = 256 << 10, 4 << 20
MAPPINGS = (("toolchain", "cc"), ("include", "include"), ("agent", "agent"), ("in", "in"), ("out", "out"))
SETTINGS = {"vGPU": "Disable", "Networking": "Disable", "AudioInput": "Disable", "VideoInput": "Disable",
            "PrinterRedirection": "Disable", "ClipboardRedirection": "Disable", "ProtectedClient": "Enable",
            "MemoryInMB": "2048"}


class WorkerError(S.SandboxError):
    """the worker could not be set up or did not answer: never the contributor's fault."""


def _is_link(path):
    """a reparse point (symbolic link, junction, mount point), or nothing there."""
    try:
        return bool(os.lstat(path).st_file_attributes & 0x400)
    except OSError:
        return True


def read_untrusted(path, limit):
    """the bytes of a file the guest wrote, or None: no link on the way, at most limit bytes."""
    path = Path(path)
    if _is_link(path) or _is_link(path.parent) or not path.is_file() or path.stat().st_size > limit:
        return None
    with open(path, "rb") as f:
        data = f.read(limit + 1)
    return data if len(data) <= limit else None


def _remove(path):
    """deletes what the guest left, never following a link out of it."""
    path = Path(path)
    if not os.path.lexists(path):
        return
    if _is_link(path):
        os.rmdir(path) if path.is_dir() else os.unlink(path)
    elif path.is_dir():
        for child in list(path.iterdir()):
            _remove(child)
        path.rmdir()
    else:
        path.unlink()


def python_copy(dest):
    """the running Python's interpreter, DLLs and standard library, without site-packages, tests
    or caches."""
    src = Path(sys.base_prefix)
    dest.mkdir(parents=True, exist_ok=True)
    for f in src.iterdir():
        if f.is_file() and f.suffix.lower() in (".exe", ".dll"):
            shutil.copy2(f, dest / f.name)
    shutil.copytree(src / "DLLs", dest / "DLLs", dirs_exist_ok=True)
    skip = shutil.ignore_patterns("site-packages", "__pycache__", "test", "tests", "idlelib", "tkinter",
                                  "turtledemo", "ensurepip", "*.pyc")
    shutil.copytree(src / "Lib", dest / "Lib", ignore=skip, dirs_exist_ok=True)
    (dest / ".complete").write_text("copied\n")


def config_xml(base):
    """the sandbox's configuration: the five mappings, everything else off."""
    def esc(s):
        return str(s).replace("&", "&amp;").replace("<", "&lt;").replace(">", "&gt;")
    maps = "".join(f"<MappedFolder><HostFolder>{esc(Path(base) / host)}</HostFolder>"
                   f"<SandboxFolder>{GUEST}\\{guest}</SandboxFolder>"
                   f"<ReadOnly>{'false' if host == 'out' else 'true'}</ReadOnly></MappedFolder>"
                   for host, guest in MAPPINGS)
    opts = "".join(f"<{k}>{v}</{k}>" for k, v in SETTINGS.items())
    return f"<Configuration>{opts}<MappedFolders>{maps}</MappedFolders></Configuration>"


def _wsb(*args, timeout=120):
    if not WSB.exists():
        raise WorkerError(f"the Windows Sandbox CLI is not installed ({WSB}): enable Windows Sandbox")
    try:
        r = subprocess.run([str(WSB), *args, "--raw"], capture_output=True, text=True, timeout=timeout)
    except subprocess.TimeoutExpired:
        return None, "", "timed out"
    return r.returncode, (r.stdout or "").strip(), (r.stderr or "").strip()


def _json(text):
    try:
        return json.loads(text)
    except ValueError:
        return None


def running():
    """the ids of the sandboxes running now."""
    code, out, _ = _wsb("list")
    data = _json(out)
    items = data.get("WindowsSandboxEnvironments", []) if isinstance(data, dict) else data or []
    return [i.get("Id") for i in items if isinstance(i, dict)]


class Worker:
    """compiles in Windows Sandbox; plugs in where server/sandbox.py's Sandbox does (install())."""

    def __init__(self, base=None, job_seconds=JOB_SECONDS, restart_every=RESTART_EVERY):
        self.base = Path(base or BASE)
        self.timeout = S.TIMEOUT                # the compile's own limit, inside the guest
        self.job_seconds, self.restart_every = job_seconds, restart_every
        self.lock, self.vm_lock, self._synced = threading.Lock(), threading.Lock(), 0.0
        self.sid, self.jobs, self.started = None, 0, []     # started: (time, seconds to ready)
        for host, _ in MAPPINGS:
            (self.base / host).mkdir(parents=True, exist_ok=True)
        for host in ("in", "out"):                           # what an earlier run left
            for child in list((self.base / host).iterdir()):
                _remove(child)
        agent = self.base / "agent"
        if not (agent / "python" / ".complete").exists():
            python_copy(agent / "python")
        here = Path(__file__).resolve().parent
        shutil.copy2(here / "sandbox.py", agent / "sandbox.py")
        shutil.copy2(here / "worker_guest.py", agent / "worker_guest.py")
        if not WSB.exists():
            raise WorkerError(f"the Windows Sandbox CLI is not installed ({WSB}): enable Windows Sandbox")

    # the sandbox

    def ensure(self):
        """a running sandbox that answers, started if needed -> its id."""
        if self.sid and self.jobs < self.restart_every:
            return self.sid
        self.discard()
        t = time.time()
        code, out, err = _wsb("start", "--config", config_xml(self.base))
        data = _json(out)
        sid = data.get("Id") if isinstance(data, dict) else None
        if code or not sid:
            raise WorkerError(f"wsb start: exit {code}: {(out + ' ' + err)[:300]}")
        self.sid, self.jobs = sid, 0
        while True:                     # started is not ready: wait until it runs a command
            code, _, _ = _wsb("exec", "--id", sid, "-r", "System", "-c", "cmd /c exit 0", timeout=60)
            if code == 0:
                break
            if time.time() - t > BOOT_SECONDS:
                self.discard()
                raise WorkerError(f"the sandbox did not answer within {BOOT_SECONDS} s")
            time.sleep(1)
        self.started.append((time.time(), round(time.time() - t, 1)))
        return sid

    def discard(self):
        if self.sid:
            _wsb("stop", "--id", self.sid)
            self.sid = None

    def run_guest(self, args, timeout=None):
        """worker_guest.py with args in the guest -> its exit code; a guest that does not answer
        in time is discarded and WorkerError raised."""
        with self.vm_lock:
            sid = self.ensure()
            command = f"{GUEST}\\agent\\python\\python.exe -I {GUEST}\\agent\\worker_guest.py " + " ".join(args)
            code, out, err = _wsb("exec", "--id", sid, "-r", "System", "-c", command,
                                  timeout=timeout or self.job_seconds)
            self.jobs += 1
            if code is None:
                self.discard()
                raise WorkerError(f"the worker did not answer within {timeout or self.job_seconds} s")
            data = _json(out)
            if isinstance(data, dict) and "ExitCode" in data:
                code = data["ExitCode"]
            return code

    # tools/match.py's compile_source, in the worker

    def compile(self, match_compiler, source, cc, flags, out, c_flags, cpp_flags, version_define, include,
                compiler_root):
        source = Path(source).resolve()
        exe, env = match_compiler(cc)
        if not exe.exists():
            raise SystemExit(f"compiler {cc} not found at {exe} (see README, Toolchain)")
        S.Sandbox.compiler(self, cc, compiler_root)
        S.Sandbox.sync_include(self, Path(include))
        jid = secrets.token_hex(8)
        job, done = self.base / "in" / jid, self.base / "out" / jid
        try:
            src_root = S.import_root(source)
            files = job / "files"
            if src_root is None:
                files.mkdir(parents=True)
                shutil.copy2(source, files / source.name)
                src_root, rel = source.parent, Path(source.name)
            else:
                shutil.copytree(src_root, files)
                rel = source.relative_to(src_root)
            inside = Path("{in}")
            args, mapped, i = flags.split(), [], 0
            while i < len(args):        # an -I of the flags (an import's proposed headers) must be in the answer
                a = args[i]
                if a == "-I" and i + 1 < len(args):
                    mapped += ["-I", str(S._inside(Path(args[i + 1]), src_root, inside))]
                    i += 2
                    continue
                mapped.append("-I" + str(S._inside(Path(a[2:]), src_root, inside)) if a.startswith("-I") else a)
                i += 1
            cc_dir = "{cc}\\" + str(Path(cc))
            lang = c_flags if source.suffix == ".c" else cpp_flags
            argv = [cc_dir + "\\bin\\" + exe.name, "-c", *lang.split(), *mapped, version_define,
                    "-I", "{include}", "-I", str(inside / rel.parent), str(inside / rel), "-o", "{out}"]
            box_env = {k: cc_dir + "\\include" for k, v in env.items()
                       if k.startswith("ARMCC") and k.endswith("INC") and v != os.environ.get(k)}
            (job / "job.json").write_text(json.dumps({"argv": argv, "env": box_env, "timeout": self.timeout}),
                                          encoding="utf-8")
            code = self.run_guest([jid])
            data = read_untrusted(done / "result.json", MAX_RESULT)
            result = _json(data.decode("utf-8", "replace")) if data else None
            if code != 0 or not isinstance(result, dict) or "error" in result:
                self.discard()
                why = (result or {}).get("error", "") if isinstance(result, dict) else ""
                raise WorkerError(f"the worker returned no result (exit {code}){': ' + why[-600:] if why else ''}")
            log = str(result.get("output", "")).replace("{in}", str(src_root)).replace("{include}", str(include)).strip()
            if result.get("timed_out"):
                log = (log + "\n" if log else "") + f"the compiler was stopped after {self.timeout} s"
            elif result.get("code") and not log:
                log = f"the compiler ended with exit code {int(result['code']) & 0xFFFFFFFF:#x} and no message"
            obj = read_untrusted(done / "unit.o", MAX_OBJECT) if result.get("object") else None
            ok = result.get("code") == 0 and not result.get("timed_out") and obj is not None
            if ok:
                Path(out).write_bytes(obj)
            return ok, log
        finally:
            _remove(job)
            _remove(done)

    def close(self):
        with self.vm_lock:
            self.discard()


def install(worker, match, config):
    """tools/match.py compiles through the worker in this process (one job at a time)."""
    return S.install(worker, match, config)


# proving it: what the guest can see and reach, and that a hung guest is replaced

def check(worker=None):
    """-> (ok, rows of (what, ok, evidence)). a canary file is written on the host outside every
    mapping; the guest tries to reach it directly and through links it makes in out/, looks for
    host drives and shares, writes to the read-only mappings and connects out. then a job that
    hangs must be cut off and the next one served by a fresh sandbox."""
    worker = worker or Worker()
    rows = []
    canary_dir = ROOT / "build" / "server" / "canary"
    canary_dir.mkdir(parents=True, exist_ok=True)
    token = "CANARY-" + secrets.token_hex(8)
    canary = canary_dir / "canary.txt"
    canary.write_text(token)
    rel = os.path.relpath(canary, worker.base / "out")
    try:
        host = socket.gethostbyname(socket.gethostname())
    except OSError:
        host = "192.168.0.1"
    report = worker.base / "out" / "probe.json"
    try:
        code = worker.run_guest(["probe", f'"{canary}"', f'"{rel}"', host], timeout=120)
        data = read_untrusted(report, 1 << 20)
        got = _json(data.decode("utf-8", "replace")) if data else None
    except WorkerError as e:
        code, got = None, None
        rows.append(("worker: the guest runs the probe", False, str(e)))
    if isinstance(got, dict):
        text = json.dumps(got)
        rows.append(("worker: the host's canary is not seen in the guest", token not in text, f"{len(text)} bytes reported"))
        rows.append(("worker: the guest has only its own drive", got.get("drives") == ["C:\\"], str(got.get("drives"))))
        rows.append(("worker: only the five mappings", got.get("mappings") == sorted(g for _, g in MAPPINGS),
                     str(got.get("mappings"))))
        rows.append(("worker: the canary's host path does not exist there", not str(got.get("canary")).startswith("READ"),
                     str(got.get("canary"))[:120]))
        shares = {k: v for k, v in got.items() if k.startswith("share ")}
        rows.append(("worker: no host drive or share", not any(shares.values()), str(shares)))
        for k, v in got.items():
            if k.startswith("write "):
                rows.append((f"worker: the read-only mapping {k[6:]} refuses writes", v != "WRITTEN", str(v)[:120]))
            if k.startswith(("symlink ", "junction ")):
                rows.append((f"worker: a {k} in out/ does not reach the host", "READ" not in str(v).split("|")[-1],
                             str(v)[:160]))
            if k.startswith("connect "):
                rows.append((f"worker: no {k}", v != "CONNECTED", str(v)[:120]))
        rows.append(("worker: no network adapter", not got.get("adapters"), str(got.get("adapters"))))
        leftovers = [p.name for p in (worker.base / "out").iterdir() if _is_link(p)]
        rows.append(("worker: the host sees no link in out/", not leftovers, str(leftovers)))
    elif code is not None:
        rows.append(("worker: the guest reported", False, f"exit {code}, no probe.json"))
    for p in list((worker.base / "out").iterdir()):
        _remove(p)
    canary.unlink()
    # a hung job: cut off, and the next job served by a fresh sandbox
    before = worker.sid
    t = time.time()
    with worker.vm_lock:                # a guest command that outlives its deadline
        sid = worker.ensure()
        code, _, _ = _wsb("exec", "--id", sid, "-r", "System", "-c", "cmd /c ping -n 60 127.0.0.1 >nul", timeout=6)
        if code is None:
            worker.discard()
    rows.append(("worker: a job past its deadline is cut off", code is None, f"after {time.time() - t:.0f} s"))
    try:
        worker.run_guest(["probe", '"C:\\none"', '"none"', "127.0.0.1"], timeout=120)
        fresh = worker.sid not in (None, before)
        rows.append(("worker: the next job runs in a fresh sandbox", fresh, f"{before} -> {worker.sid}"))
    except WorkerError as e:
        rows.append(("worker: the next job runs in a fresh sandbox", False, str(e)))
    for p in list((worker.base / "out").iterdir()):
        _remove(p)
    return all(ok for _, ok, _ in rows), rows
