"""the verify host's compiler sandbox: every compile of a contributor's source runs under a
Windows security boundary, inside a job object. standard library only (ctypes).

- **token**: a restricted token at Low integrity with no privileges (bypass-traverse aside),
  whose restricting SIDs are only Users and RESTRICTED. every access must be granted to one of
  those two as well as to the maintainer, so what grants only the maintainer (the profile) is
  closed. Low integrity forbids every write but to the job's own folder (labelled Low).
- **reads**: what grants Users stays readable (on this host all of E:, which grants Users and
  Everyone), so the folders that hold the game, the attempts and the server's state get an
  explicit deny for RESTRICTED: `protect()` (`python -m server sandbox protect`), orig/,
  knowledge/, build/ and every folder listed in build/server/protect.txt. no account has
  RESTRICTED in its normal token, so nothing else changes. `check()` fails until a game file
  is unreadable from inside. what is left: other data on this host that grants Users (other
  games, other projects) stays readable to a compiler that was taken over. server/guard.py
  keeps a source from naming any file outside the answer and include/, so reaching it needs an
  exploit of armcc itself; a host that holds nothing else closes it.
- **copies**: the process is given only copies under build/sandbox/: the compiler, a snapshot
  of include/ and the answer's own folder. nothing it is given points into the project.
- **limits** (job object): one process (no children), memory, CPU time, a wall-clock timeout,
  no UI outside its own window station and desktop, killed with the job.
- **environment**: a fixed, minimal one (SystemRoot, TEMP in the job, the compiler's include
  variable), never the server's.
- **network**: no network program can start under this token (curl fails to initialise); the
  check proves no connection reaches a listener of the host or the internet.

why not an AppContainer: armcc 4.0/4.1 are 32-bit images without relocations, fixed at
0x400000-0x18A7000, which cannot start in one (error 623, measured 20 Dec 2026); and Windows
refuses app-package SIDs as restricting SIDs. a separate machine or VM would be stronger still:
none is installed on this host (no WSL, Docker or Windows Sandbox, 20 Dec 2026).

`install(sandbox, match, config)` makes tools/match.py compile through it in this process (and
checks in one process, so no worker escapes it); the tools fork is not changed.

    python -m server sandbox check | protect | unprotect
"""
import ctypes
import os
import secrets
import shutil
import subprocess
import sys
import threading
import time
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
TIMEOUT = 60                            # seconds of wall time for one compile
CPU_SECONDS = 45                        # user-mode CPU time for the job
MEMORY = 1 << 30                        # bytes per process
MAX_OUTPUT = 1 << 20                    # bytes of compiler messages kept
USERS, RESTRICTED, LOW_INTEGRITY = "S-1-5-32-545", "S-1-5-12", "S-1-16-4096"
PROTECT = ("orig", "knowledge", "build")     # what the sandbox must never read (its own folders under
                                             # build/sandbox/ are allowed explicitly, which comes first)
EXTRA = ROOT / "build" / "server" / "protect.txt"   # the maintainer's list: other folders of this host to protect
# job UI limits: no clipboard, global atoms, system settings, display changes, exit-windows,
# other desktops. user32 handles (0x1) and the desktop (0x40) stay: a process fails without them
UI_LIMITS = 0x2 | 0x4 | 0x8 | 0x10 | 0x20 | 0x80

IS_WINDOWS = sys.platform == "win32"


class SandboxError(RuntimeError):
    """the sandbox could not be set up or could not run a process: never the contributor's fault."""


if IS_WINDOWS:
    from ctypes import wintypes
    k32 = ctypes.WinDLL("kernel32", use_last_error=True)
    advapi = ctypes.WinDLL("advapi32", use_last_error=True)
    user32 = ctypes.WinDLL("user32", use_last_error=True)

    class STARTUPINFOW(ctypes.Structure):
        _fields_ = [("cb", wintypes.DWORD), ("lpReserved", wintypes.LPWSTR), ("lpDesktop", wintypes.LPWSTR),
                    ("lpTitle", wintypes.LPWSTR), ("dwX", wintypes.DWORD), ("dwY", wintypes.DWORD),
                    ("dwXSize", wintypes.DWORD), ("dwYSize", wintypes.DWORD), ("dwXCountChars", wintypes.DWORD),
                    ("dwYCountChars", wintypes.DWORD), ("dwFillAttribute", wintypes.DWORD),
                    ("dwFlags", wintypes.DWORD), ("wShowWindow", wintypes.WORD), ("cbReserved2", wintypes.WORD),
                    ("lpReserved2", ctypes.c_void_p), ("hStdInput", wintypes.HANDLE),
                    ("hStdOutput", wintypes.HANDLE), ("hStdError", wintypes.HANDLE)]

    class STARTUPINFOEXW(ctypes.Structure):
        _fields_ = [("StartupInfo", STARTUPINFOW), ("lpAttributeList", ctypes.c_void_p)]

    class PROCESS_INFORMATION(ctypes.Structure):
        _fields_ = [("hProcess", wintypes.HANDLE), ("hThread", wintypes.HANDLE),
                    ("dwProcessId", wintypes.DWORD), ("dwThreadId", wintypes.DWORD)]

    class BASIC_LIMIT(ctypes.Structure):
        _fields_ = [("PerProcessUserTimeLimit", ctypes.c_int64), ("PerJobUserTimeLimit", ctypes.c_int64),
                    ("LimitFlags", wintypes.DWORD), ("MinimumWorkingSetSize", ctypes.c_size_t),
                    ("MaximumWorkingSetSize", ctypes.c_size_t), ("ActiveProcessLimit", wintypes.DWORD),
                    ("Affinity", ctypes.c_size_t), ("PriorityClass", wintypes.DWORD),
                    ("SchedulingClass", wintypes.DWORD)]

    class IO_COUNTERS(ctypes.Structure):
        _fields_ = [(n, ctypes.c_uint64) for n in ("r", "w", "o", "rb", "wb", "ob")]

    class EXTENDED_LIMIT(ctypes.Structure):
        _fields_ = [("Basic", BASIC_LIMIT), ("Io", IO_COUNTERS), ("ProcessMemoryLimit", ctypes.c_size_t),
                    ("JobMemoryLimit", ctypes.c_size_t), ("PeakProcessMemoryUsed", ctypes.c_size_t),
                    ("PeakJobMemoryUsed", ctypes.c_size_t)]

    class SID_AND_ATTRIBUTES(ctypes.Structure):
        _fields_ = [("Sid", ctypes.c_void_p), ("Attributes", wintypes.DWORD)]

    class SECURITY_ATTRIBUTES(ctypes.Structure):
        _fields_ = [("nLength", wintypes.DWORD), ("lpSecurityDescriptor", ctypes.c_void_p),
                    ("bInheritHandle", wintypes.BOOL)]

    def _sig(fn, args, res=None):
        fn.argtypes = args
        if res is not None:
            fn.restype = res

    H, D, P, B = wintypes.HANDLE, wintypes.DWORD, ctypes.c_void_p, wintypes.BOOL
    _sig(k32.InitializeProcThreadAttributeList, [P, D, D, ctypes.POINTER(ctypes.c_size_t)])
    _sig(k32.UpdateProcThreadAttribute, [P, D, ctypes.c_size_t, P, ctypes.c_size_t, P, P])
    _sig(k32.DeleteProcThreadAttributeList, [P])
    _sig(k32.CreateJobObjectW, [P, wintypes.LPCWSTR], H)
    _sig(k32.SetInformationJobObject, [H, ctypes.c_int, P, D])
    _sig(k32.AssignProcessToJobObject, [H, H])
    _sig(k32.TerminateJobObject, [H, wintypes.UINT])
    _sig(k32.TerminateProcess, [H, wintypes.UINT])
    _sig(k32.ResumeThread, [H])
    _sig(k32.WaitForSingleObject, [H, D], D)
    _sig(k32.GetExitCodeProcess, [H, ctypes.POINTER(D)])
    _sig(k32.CloseHandle, [H])
    _sig(k32.CreateFileW, [wintypes.LPCWSTR, D, D, P, D, D, H], H)
    _sig(k32.GetCurrentProcess, [], H)
    _sig(k32.LocalFree, [P])
    _sig(advapi.ConvertStringSidToSidW, [wintypes.LPCWSTR, ctypes.POINTER(P)])
    _sig(advapi.ConvertSidToStringSidW, [P, ctypes.POINTER(wintypes.LPWSTR)])
    _sig(advapi.OpenProcessToken, [H, D, ctypes.POINTER(H)])
    _sig(advapi.CreateRestrictedToken, [H, D, D, P, D, P, D, P, ctypes.POINTER(H)])
    _sig(advapi.SetTokenInformation, [H, ctypes.c_int, P, D])
    _sig(advapi.GetTokenInformation, [H, ctypes.c_int, P, D, ctypes.POINTER(D)])
    _sig(advapi.GetLengthSid, [P])
    _sig(advapi.ConvertStringSecurityDescriptorToSecurityDescriptorW, [wintypes.LPCWSTR, D, ctypes.POINTER(P), P])
    _sig(advapi.GetSecurityDescriptorDacl, [P, ctypes.POINTER(B), ctypes.POINTER(P), ctypes.POINTER(B)])
    _sig(advapi.GetSecurityDescriptorSacl, [P, ctypes.POINTER(B), ctypes.POINTER(P), ctypes.POINTER(B)])
    _sig(advapi.SetSecurityInfo, [H, ctypes.c_int, D, P, P, P, P])
    _sig(advapi.CreateProcessAsUserW, [H, wintypes.LPCWSTR, wintypes.LPWSTR, P, P, B, D, P, wintypes.LPCWSTR, P,
                                       ctypes.POINTER(PROCESS_INFORMATION)])
    class GENERIC_MAPPING(ctypes.Structure):
        _fields_ = [("Read", wintypes.DWORD), ("Write", wintypes.DWORD), ("Execute", wintypes.DWORD),
                    ("All", wintypes.DWORD)]

    _sig(advapi.DuplicateToken, [H, ctypes.c_int, ctypes.POINTER(H)])
    _sig(advapi.SetFileSecurityW, [wintypes.LPCWSTR, D, P])
    _sig(advapi.ConvertSecurityDescriptorToStringSecurityDescriptorW, [P, D, D, ctypes.POINTER(wintypes.LPWSTR), P])
    _sig(advapi.GetFileSecurityW, [wintypes.LPCWSTR, D, P, D, ctypes.POINTER(D)])
    _sig(advapi.AccessCheck, [P, H, D, P, P, ctypes.POINTER(D), ctypes.POINTER(D), ctypes.POINTER(B)])
    _sig(user32.GetProcessWindowStation, [], H)
    _sig(user32.CreateWindowStationW, [wintypes.LPCWSTR, D, D, P], H)
    _sig(user32.SetProcessWindowStation, [H])
    _sig(user32.GetUserObjectInformationW, [H, ctypes.c_int, P, D, P])
    _sig(user32.CreateDesktopW, [wintypes.LPCWSTR, wintypes.LPCWSTR, P, D, D, P], H)
    _sig(user32.OpenWindowStationW, [wintypes.LPCWSTR, B, D], H)
    _sig(user32.OpenDesktopW, [wintypes.LPCWSTR, D, B, D], H)
    _sig(user32.GetThreadDesktop, [D], H)
    _sig(k32.GetCurrentThreadId, [], D)

ATTR_HANDLE_LIST, ATTR_CHILD_PROCESS_POLICY = 0x00020002, 0x0002000E
EXTENDED_STARTUPINFO_PRESENT, CREATE_SUSPENDED = 0x00080000, 0x00000004
CREATE_UNICODE_ENVIRONMENT, DETACHED_PROCESS = 0x00000400, 0x00000008   # no console: no conhost in the job
LIMIT_ACTIVE_PROCESS, LIMIT_JOB_TIME, LIMIT_PROCESS_MEMORY = 0x8, 0x4, 0x100
LIMIT_DIE_ON_UNHANDLED_EXCEPTION, LIMIT_KILL_ON_JOB_CLOSE = 0x400, 0x2000
WAIT_TIMEOUT = 0x102
_WINSTA_LOCK = threading.Lock()


def _check(ok, what):
    if not ok:
        raise SandboxError(f"{what}: Windows error {ctypes.get_last_error()}")


def _sid(text):
    sid = ctypes.c_void_p()
    _check(advapi.ConvertStringSidToSidW(text, ctypes.byref(sid)), f"SID {text}")
    return sid


def _descriptor(sddl, keep):
    sd = ctypes.c_void_p()
    _check(advapi.ConvertStringSecurityDescriptorToSecurityDescriptorW(sddl, 1, ctypes.byref(sd), None), "SDDL")
    keep.append(sd)
    return sd


def _part(sd, sacl=False):
    present, acl, defaulted = wintypes.BOOL(), ctypes.c_void_p(), wintypes.BOOL()
    get = advapi.GetSecurityDescriptorSacl if sacl else advapi.GetSecurityDescriptorDacl
    _check(get(sd, ctypes.byref(present), ctypes.byref(acl), ctypes.byref(defaulted)), "ACL")
    return acl


class Result:
    def __init__(self, code, output, timed_out, seconds):
        self.code, self.output, self.timed_out, self.seconds = code, output, timed_out, seconds


class Sandbox:
    """base: its folder (build/sandbox), which holds the copies it may use; nothing outside it
    is given to the process."""

    def __init__(self, base=None, timeout=TIMEOUT, memory=MEMORY, cpu=CPU_SECONDS, ui=UI_LIMITS, own_desktop=True):
        if not IS_WINDOWS:
            raise SandboxError("the compiler sandbox is written for Windows; run the verify host on "
                               "Windows, or in a container or VM that gives the same guarantees")
        self.base = Path(base or ROOT / "build" / "sandbox").resolve()
        self.timeout, self.memory, self.cpu, self.ui = timeout, memory, cpu, ui
        # own_desktop False: the inherited one. for the isolated worker's guest (server/worker.py),
        # where SYSTEM may not create a window station and there is no one's desktop to protect
        self.own_desktop = own_desktop
        self.lock = threading.Lock()
        self._keep = []                 # SIDs and descriptors that must outlive the calls using them
        self._synced = 0.0
        self._token = self._desktop = None
        self.token()                    # learns the maintainer's SID
        for sub, rights in (("toolchain", "RX"), ("include", "RX"), ("jobs", "M")):
            folder = self.base / sub
            folder.mkdir(parents=True, exist_ok=True)
            # its own folders start from what they inherit, plus RESTRICTED for the token's
            # restricting check. measured 20 Dec 2026: any other explicit entry on them (an
            # AppContainer's SID, even one for the maintainer's own SID) closes them to this
            # token, and so does an owner-only parent (Python's mkdtemp makes one): base must
            # inherit an ordinary grant to the maintainer, as build/ does
            _icacls(folder, "/reset")
            _icacls(folder, "/grant", f"*{RESTRICTED}:(OI)(CI)({rights})")
        _icacls(self.base / "jobs", "/setintegritylevel", "(OI)(CI)L")

    # the boundary

    def token(self):
        """the restricted, Low-integrity primary token every process runs with."""
        if self._token:
            return self._token
        own = wintypes.HANDLE()
        _check(advapi.OpenProcessToken(k32.GetCurrentProcess(), 0x1 | 0x2 | 0x8 | 0x80, ctypes.byref(own)),
               "OpenProcessToken")      # ASSIGN_PRIMARY, DUPLICATE, QUERY, ADJUST_DEFAULT
        try:
            user = ctypes.create_string_buffer(256)
            n = wintypes.DWORD()
            _check(advapi.GetTokenInformation(own, 1, user, 256, ctypes.byref(n)), "TokenUser")
            text = wintypes.LPWSTR()
            _check(advapi.ConvertSidToStringSidW(ctypes.cast(user, ctypes.POINTER(ctypes.c_void_p))[0],
                                                 ctypes.byref(text)), "user SID")
            self.user_sid = text.value
            k32.LocalFree(text)
            sids = [_sid(USERS), _sid(RESTRICTED)]
            self._keep += sids
            restrict = (SID_AND_ATTRIBUTES * 2)(*[SID_AND_ATTRIBUTES(s, 0) for s in sids])
            token = wintypes.HANDLE()
            _check(advapi.CreateRestrictedToken(own, 0x1, 0, None, 0, None, 2, restrict, ctypes.byref(token)),
                   "CreateRestrictedToken")         # 0x1 DISABLE_MAX_PRIVILEGE: bypass-traverse is all that is left
        finally:
            k32.CloseHandle(own)
        low = _sid(LOW_INTEGRITY)
        self._keep.append(low)
        label = SID_AND_ATTRIBUTES(low, 0x20)       # SE_GROUP_INTEGRITY
        _check(advapi.SetTokenInformation(token, 25, ctypes.byref(label),
                                          ctypes.sizeof(label) + advapi.GetLengthSid(low)), "integrity level")
        # what the process creates with no inherited ACL (its own process and thread objects) must
        # be open to it, which the maintainer's default DACL is not
        dacl = ctypes.c_void_p(_part(_descriptor(f"D:(A;;GA;;;SY)(A;;GA;;;{self.user_sid})(A;;GA;;;RC)", self._keep)).value)
        _check(advapi.SetTokenInformation(token, 6, ctypes.byref(dacl), ctypes.sizeof(dacl)), "default DACL")
        self._token = token
        return token

    def desktop(self):
        """a window station and desktop of the sandbox's own: user32 starts there (this token may
        not open the maintainer's), and nothing in it reaches the maintainer's windows, clipboard
        or input. labelled Low, or a Low process could not use it."""
        with _WINSTA_LOCK:
            if self._desktop:
                return self._desktop
            self.token()
            sd = _descriptor(f"D:(A;;GA;;;SY)(A;;GA;;;{self.user_sid})(A;;GA;;;RC)S:(ML;;NW;;;LW)", self._keep)
            sa = SECURITY_ATTRIBUTES(ctypes.sizeof(SECURITY_ATTRIBUTES), sd, False)
            old = user32.GetProcessWindowStation()
            # an unnamed one (a named one is refused here); all access, READ_CONTROL, WRITE_DAC, WRITE_OWNER
            ws = user32.CreateWindowStationW(None, 0, 0x37F | 0xE0000, None)
            _check(ws, "CreateWindowStation")
            err = advapi.SetSecurityInfo(ws, 7, 0x4 | 0x10, None, None, _part(sd), _part(sd, sacl=True))
            if err:
                raise SandboxError(f"window station security: Windows error {err}")
            name = ctypes.create_unicode_buffer(256)
            _check(user32.GetUserObjectInformationW(ws, 2, name, ctypes.sizeof(name), None), "window station name")
            _check(user32.SetProcessWindowStation(ws), "SetProcessWindowStation")
            try:
                desk = user32.CreateDesktopW("box", None, None, 0, 0x1FF, ctypes.byref(sa))
                _check(desk, "CreateDesktop")
            finally:
                user32.SetProcessWindowStation(old)
            self._keep += [ws, desk]        # open as long as the sandbox
            self._desktop = ctypes.create_unicode_buffer(f"{name.value}\\box")
            return self._desktop

    def inherited_desktop(self):
        """for the worker's guest only: the window station and desktop this process has are opened
        to the token (it starts there), since SYSTEM may not create others in the guest. it changes
        objects of a disposable VM, never the maintainer's. -> None: the process inherits them."""
        with _WINSTA_LOCK:
            if self._desktop is False:
                return None
            self.token()
            sd = _descriptor(f"D:(A;;GA;;;SY)(A;;GA;;;{self.user_sid})(A;;GA;;;RC)(A;;GA;;;BU)S:(ML;;NW;;;LW)",
                             self._keep)
            name = ctypes.create_unicode_buffer(256)
            for kind in ("winsta", "desktop"):
                current = (user32.GetProcessWindowStation() if kind == "winsta"
                           else user32.GetThreadDesktop(k32.GetCurrentThreadId()))
                _check(user32.GetUserObjectInformationW(current, 2, name, ctypes.sizeof(name), None), f"{kind} name")
                want = 0x20000 | 0x40000 | 0x80000         # READ_CONTROL, WRITE_DAC, WRITE_OWNER
                h = (user32.OpenWindowStationW(name.value, False, want) if kind == "winsta"
                     else user32.OpenDesktopW(name.value, 0, False, want))
                _check(h, f"open the {kind} {name.value}")
                err = advapi.SetSecurityInfo(h, 7, 0x4 | 0x10, None, None, _part(sd), _part(sd, sacl=True))
                if err:
                    raise SandboxError(f"{kind} security: Windows error {err}")
                self._keep.append(h)
            self._desktop = False
            return None

    # what it is given

    def compiler(self, cc, source_root):
        """the sandbox's copy of a compiler folder (<armcc set>/<version>/<build>), made once."""
        dest = self.base / "toolchain" / Path(cc)
        if not (dest / ".complete").exists():
            with self.lock:
                if not (dest / ".complete").exists():
                    if dest.exists():
                        shutil.rmtree(dest)
                    shutil.copytree(Path(source_root) / Path(cc), dest)
                    (dest / ".complete").write_text("copied\n")
        return dest

    def sync_include(self, source, every=5.0):
        """include/ copied into the sandbox: changed files rewritten, removed ones deleted."""
        dest = self.base / "include"
        with self.lock:
            if time.monotonic() - self._synced < every:
                return dest
            seen = set()
            for path in Path(source).rglob("*"):
                rel = path.relative_to(source)
                seen.add(rel)
                target = dest / rel
                if path.is_dir():
                    target.mkdir(exist_ok=True)
                    continue
                st = path.stat()
                try:
                    tt = target.stat()
                    if tt.st_size == st.st_size and tt.st_mtime_ns == st.st_mtime_ns:
                        continue
                except FileNotFoundError:
                    pass
                target.parent.mkdir(parents=True, exist_ok=True)
                shutil.copy2(path, target)
            for path in sorted(dest.rglob("*"), reverse=True):
                if path.relative_to(dest) not in seen:
                    path.rmdir() if path.is_dir() else path.unlink()
            self._synced = time.monotonic()
        return dest

    def job(self):
        folder = self.base / "jobs" / secrets.token_hex(8)
        folder.mkdir()
        return folder

    # running

    def run(self, argv, cwd, env=None, timeout=None):
        """argv in the sandbox with the job's limits -> Result (output: stdout and stderr, cut at
        MAX_OUTPUT). env is the whole environment: nothing of the server's is added."""
        timeout = self.timeout if timeout is None else timeout
        cwd = Path(cwd)
        out_path = cwd / f".out-{secrets.token_hex(4)}"
        env = dict(env or {})
        env.setdefault("SystemRoot", os.environ.get("SystemRoot", r"C:\Windows"))
        env.setdefault("TEMP", str(cwd))
        env.setdefault("TMP", str(cwd))
        block = "".join(f"{k}={v}\0" for k, v in sorted(env.items())) + "\0"
        env_buf = (ctypes.c_wchar * len(block))(*block)     # a buffer's .value would stop at the first NUL
        token, desktop = self.token(), (self.desktop() if self.own_desktop else self.inherited_desktop())

        sa = SECURITY_ATTRIBUTES(ctypes.sizeof(SECURITY_ATTRIBUTES), None, True)
        bad = wintypes.HANDLE(-1).value
        h_out = k32.CreateFileW(str(out_path), 0x40000000, 0x3, ctypes.byref(sa), 2, 0x80, None)
        _check(h_out not in (None, bad), "output file")
        h_in = k32.CreateFileW("NUL", 0x80000000, 0x3, ctypes.byref(sa), 3, 0x80, None)
        _check(h_in not in (None, bad), "NUL")
        job = k32.CreateJobObjectW(None, None)
        pi = PROCESS_INFORMATION()
        attrs = None
        try:
            _check(job, "CreateJobObject")
            limit = EXTENDED_LIMIT()
            limit.Basic.LimitFlags = (LIMIT_ACTIVE_PROCESS | LIMIT_JOB_TIME | LIMIT_PROCESS_MEMORY |
                                      LIMIT_DIE_ON_UNHANDLED_EXCEPTION | LIMIT_KILL_ON_JOB_CLOSE)
            limit.Basic.ActiveProcessLimit = 1
            limit.Basic.PerJobUserTimeLimit = int(self.cpu * 10_000_000)
            limit.ProcessMemoryLimit = self.memory
            _check(k32.SetInformationJobObject(job, 9, ctypes.byref(limit), ctypes.sizeof(limit)), "job limits")
            ui = wintypes.DWORD(self.ui)
            _check(k32.SetInformationJobObject(job, 4, ctypes.byref(ui), ctypes.sizeof(ui)), "job UI limits")

            handles = (wintypes.HANDLE * 2)(h_in, h_out)     # the only handles it inherits
            child = wintypes.DWORD(1)                          # PROCESS_CREATION_CHILD_PROCESS_RESTRICTED
            size = ctypes.c_size_t()
            k32.InitializeProcThreadAttributeList(None, 2, 0, ctypes.byref(size))
            attrs = ctypes.create_string_buffer(size.value)
            _check(k32.InitializeProcThreadAttributeList(attrs, 2, 0, ctypes.byref(size)), "attribute list")
            _check(k32.UpdateProcThreadAttribute(attrs, 0, ATTR_HANDLE_LIST, handles, ctypes.sizeof(handles),
                                                 None, None), "handle list")
            _check(k32.UpdateProcThreadAttribute(attrs, 0, ATTR_CHILD_PROCESS_POLICY, ctypes.byref(child),
                                                 ctypes.sizeof(child), None, None), "child process policy")
            si = STARTUPINFOEXW()
            si.StartupInfo.cb = ctypes.sizeof(si)
            si.StartupInfo.dwFlags = 0x100     # STARTF_USESTDHANDLES
            if desktop is not None:
                si.StartupInfo.lpDesktop = ctypes.cast(desktop, wintypes.LPWSTR)
            si.StartupInfo.hStdInput, si.StartupInfo.hStdOutput, si.StartupInfo.hStdError = h_in, h_out, h_out
            si.lpAttributeList = ctypes.cast(attrs, ctypes.c_void_p)
            cmd = ctypes.create_unicode_buffer(subprocess.list2cmdline([str(a) for a in argv]))
            flags = EXTENDED_STARTUPINFO_PRESENT | CREATE_SUSPENDED | CREATE_UNICODE_ENVIRONMENT | DETACHED_PROCESS
            started = time.monotonic()
            _check(advapi.CreateProcessAsUserW(token, str(argv[0]), cmd, None, None, True, flags, env_buf,
                                               str(cwd), ctypes.byref(si), ctypes.byref(pi)),
                   f"CreateProcessAsUser {Path(str(argv[0])).name}")
            if not k32.AssignProcessToJobObject(job, pi.hProcess):
                k32.TerminateProcess(pi.hProcess, 1)
                _check(False, "AssignProcessToJobObject")
            k32.ResumeThread(pi.hThread)
            timed_out = k32.WaitForSingleObject(pi.hProcess, int(timeout * 1000)) == WAIT_TIMEOUT
            if timed_out:
                k32.TerminateJobObject(job, 0xC0DE)
                k32.WaitForSingleObject(pi.hProcess, 5000)
            code = wintypes.DWORD()
            k32.GetExitCodeProcess(pi.hProcess, ctypes.byref(code))
            seconds = time.monotonic() - started
        finally:
            if attrs is not None:
                k32.DeleteProcThreadAttributeList(attrs)
            for h in (pi.hThread, pi.hProcess, h_in, h_out, job):
                if h:
                    k32.CloseHandle(h)
        with open(out_path, "rb") as f:
            output = f.read(MAX_OUTPUT).decode("utf-8", errors="replace")
        out_path.unlink()
        return Result(code.value, output, timed_out, seconds)

    def compile(self, match_compiler, source, cc, flags, out, c_flags, cpp_flags, version_define, include,
                compiler_root):
        """tools/match.py's compile_source, in the sandbox: the answer's folder is copied in, the
        compiler and include/ are the sandbox's copies, the object is copied back to out."""
        source = Path(source).resolve()
        exe, env = match_compiler(cc)
        if not exe.exists():
            raise SystemExit(f"compiler {cc} not found at {exe} (see README, Toolchain)")
        box_cc = self.compiler(cc, compiler_root)
        box_include = self.sync_include(Path(include))
        job = self.job()
        try:
            src_root = import_root(source)
            inside = job / "in"
            if src_root is None:
                inside.mkdir()
                shutil.copy2(source, inside / source.name)
                src_root, box_source = source.parent, inside / source.name
            else:
                shutil.copytree(src_root, inside)
                box_source = inside / source.relative_to(src_root)
            args, mapped, i = flags.split(), [], 0
            while i < len(args):        # an -I of the flags (an import's proposed headers) must be in the answer
                a = args[i]
                if a == "-I" and i + 1 < len(args):
                    mapped += ["-I", str(_inside(Path(args[i + 1]), src_root, inside))]
                    i += 2
                    continue
                mapped.append("-I" + str(_inside(Path(a[2:]), src_root, inside)) if a.startswith("-I") else a)
                i += 1
            lang = c_flags if source.suffix == ".c" else cpp_flags
            box_out = job / "unit.o"
            argv = [box_cc / "bin" / exe.name, "-c", *lang.split(), *mapped, version_define,
                    "-I", box_include, "-I", box_source.parent, box_source, "-o", box_out]
            # the compiler's own headers: the variable match.py sets, pointing at the sandbox's copy
            box_env = {k: str(box_cc / "include") for k, v in env.items()
                       if k.startswith("ARMCC") and k.endswith("INC") and v != os.environ.get(k)}
            r = self.run(argv, job, box_env)
            # the sandbox's own copy unreadable is this host's failure, not the answer's: raised,
            # so match.py keeps no result for the answer (its check cache keys on the text)
            if f'cannot open source input file "{box_source}"' in r.output or "Access is denied" in r.output:
                raise SandboxError(f"the sandbox could not read its copy of the answer: {r.output.strip()[:200]}")
            log =r.output.replace(str(inside), str(src_root)).replace(str(box_include), str(include)).strip()
            if r.timed_out:
                log = (log + "\n" if log else "") + f"the compiler was stopped after {self.timeout} s"
            ok = r.code == 0 and not r.timed_out and box_out.exists()
            if ok:
                shutil.copyfile(box_out, out)
            return ok, log
        finally:
            shutil.rmtree(job, ignore_errors=True)


def _icacls(path, *args):
    r = subprocess.run(["icacls", str(path), *args, "/Q"], capture_output=True, text=True)
    if r.returncode:
        raise SandboxError(f"icacls {path} {' '.join(args)}: {(r.stdout + r.stderr).strip()[:300]}")
    return r


def import_root(source):
    """the import folder (build/runner/imports/<name>) a source is in, or None."""
    for parent in source.parents:
        if parent.parent.name == "imports" and parent.parent.parent.name == "runner":
            return parent
    return None


def _inside(path, src_root, inside):
    path = path.resolve()
    try:
        return inside / path.relative_to(src_root)
    except ValueError:
        raise SystemExit(f"an include folder outside the answer: {path.name}") from None


def install(sandbox, match, config):
    """tools/match.py compiles through the sandbox in this process; check_parallel stays in it."""
    import functools

    def compile_source(source, cc, flags, out):
        return sandbox.compile(config.compiler, source, cc, flags, out, match.C_FLAGS, match.CPP_FLAGS,
                               config.version_define(), config.ROOT / "include", config.ARMCC_SET)

    original = match.check_parallel
    match.compile_source = compile_source
    match.check_parallel = functools.wraps(original)(lambda *a, **kw: original(*a, **{**kw, "workers": 1}))
    match.sandboxed = sandbox
    return sandbox


# proving it: the folders it must never read, and hostile programs run inside

def extra_folders(path=EXTRA):
    """the folders of build/server/protect.txt (one absolute path a line, # comments)."""
    if not Path(path).exists():
        return []
    return [line.strip() for line in Path(path).read_text(encoding="utf-8").splitlines()
            if line.strip() and not line.strip().startswith("#")]


ENTRIES = EXTRA.parent / "protect-entries.json"      # the DACLs protect replaced one by one


def _dacl(path):
    """a file's or folder's DACL as SDDL."""
    need = wintypes.DWORD()
    advapi.GetFileSecurityW(path, 4, None, 0, ctypes.byref(need))
    sd = ctypes.create_string_buffer(max(need.value, 1))
    _check(advapi.GetFileSecurityW(path, 4, sd, need.value, ctypes.byref(need)), f"GetFileSecurity {path}")
    text = wintypes.LPWSTR()
    _check(advapi.ConvertSecurityDescriptorToStringSecurityDescriptorW(sd, 1, 4, ctypes.byref(text), None), "SDDL")
    try:
        return text.value
    finally:
        k32.LocalFree(text)


def _set_dacl(path, sddl):
    keep = []
    _check(advapi.SetFileSecurityW(path, 4, _descriptor(sddl, keep)), f"SetFileSecurity {path}")
    for sd in keep:
        k32.LocalFree(sd)


def protect(root=ROOT, folders=None, undo=False, sandbox=None, entries=None):
    """deny RESTRICTED (only restricted tokens carry it) reading the folders that hold the game,
    the attempts, the server's state and anything listed in build/server/protect.txt; undo
    removes every such entry again, the ones on single files included. no account has
    RESTRICTED in its normal token, so nothing else changes. a file or folder that ignores
    inheritance does not get the folder's entry: the audit finds each one the sandbox could
    still read and it gets its own. the sandbox's own folders (build/sandbox) stay open to it:
    their explicit grants come before the inherited deny. icacls /deny also takes the denied
    rights out of an allow entry of the same SID, so each entry closed one by one has its DACL
    kept first (entries, build/server/protect-entries.json) and undo puts it back exactly.
    -> [(folder, ok, message)]."""
    import json
    folders = list(PROTECT) + extra_folders() if folders is None else folders
    entries = Path(entries or ENTRIES)
    saved = json.loads(entries.read_text(encoding="utf-8")) if entries.exists() else {}
    out = []
    for rel in folders:
        folder = Path(root) / rel        # an absolute rel stays itself
        if not folder.exists():
            out.append((rel, True, "not here"))
            continue
        if undo:
            r = subprocess.run(["icacls", str(folder), "/remove:d", "*" + RESTRICTED, "/T", "/C", "/Q"],
                               capture_output=True, text=True)
            mine = [p for p in saved if os.path.normcase(p) == os.path.normcase(str(folder))
                    or os.path.normcase(p).startswith(os.path.normcase(str(folder)) + os.sep)]
            back = 0
            for path in mine:
                if os.path.exists(path):
                    _set_dacl(path, saved[path])
                    back += 1
                del saved[path]
            out.append((rel, r.returncode == 0, (r.stdout + r.stderr).strip()[-120:]
                        + (f"; {back} entries' own permissions put back" if mine else "")))
            continue
        flags = "(OI)(CI)(R)" if folder.is_dir() else "(R)"
        r = subprocess.run(["icacls", str(folder), "/deny", f"*{RESTRICTED}:{flags}", "/Q"], capture_output=True, text=True)
        if r.returncode:
            out.append((rel, False, (r.stdout + r.stderr).strip()[:200]))
            continue
        sandbox = sandbox or Sandbox()
        _, open_ = audit([str(folder)], sandbox, skip=[str(sandbox.base)])
        failed = []
        for path in open_:
            saved.setdefault(path, _dacl(path))
            entries.parent.mkdir(parents=True, exist_ok=True)
            entries.write_text(json.dumps(saved, indent=1), encoding="utf-8")     # before the change
            flags = "(OI)(CI)(R)" if os.path.isdir(path) else "(R)"
            r = subprocess.run(["icacls", path, "/deny", f"*{RESTRICTED}:{flags}", "/Q"], capture_output=True, text=True)
            if r.returncode:
                failed.append(path)
        _, still = audit([str(folder)], sandbox, skip=[str(sandbox.base)])
        out.append((rel, not still, f"denied; {len(open_)} entries ignoring inheritance closed one by one"
                    + (f"; still readable: {still[:3]}" if still else "")))
    if saved or entries.exists():
        entries.write_text(json.dumps(saved, indent=1), encoding="utf-8")
    return out


READ, WRITE = 0x1, 0x2 | 0x4 | 0x40          # read data / list; write, append, delete a child


def audit(roots, sandbox=None, want=READ, skip=(), limit=None):
    """every file and folder under roots that the sandbox's token may open for want, decided by
    Windows itself (AccessCheck with that token, Low integrity included) on each one's own
    security descriptor, so an entry that ignores inheritance is found too. skip: folders left
    out (the sandbox's own). -> (paths seen, [paths granted]); the host walks, so a folder the
    token may not list is still searched."""
    sandbox = sandbox or Sandbox()
    imp = wintypes.HANDLE()
    _check(advapi.DuplicateToken(sandbox.token(), 2, ctypes.byref(imp)), "DuplicateToken")
    mapping = GENERIC_MAPPING(0x120089, 0x120116, 0x1200A0, 0x1F01FF)
    privs, granted, status = ctypes.create_string_buffer(256), wintypes.DWORD(), wintypes.BOOL()
    skip = [os.path.normcase(os.path.abspath(s)) for s in skip]
    seen, found = 0, []

    def may(path):
        need = wintypes.DWORD()
        advapi.GetFileSecurityW(path, 0x17, None, 0, ctypes.byref(need))   # owner, group, DACL, label
        if not need.value:
            return False
        sd = ctypes.create_string_buffer(need.value)
        if not advapi.GetFileSecurityW(path, 0x17, sd, need.value, ctypes.byref(need)):
            return False
        n = wintypes.DWORD(256)
        _check(advapi.AccessCheck(sd, imp, want, ctypes.byref(mapping), privs, ctypes.byref(n),
                                  ctypes.byref(granted), ctypes.byref(status)), f"AccessCheck {path}")
        return bool(status.value)

    try:
        for root in roots:
            if os.path.isfile(root):
                seen += 1
                if may(root):
                    found.append(root)
                continue
            for here, dirs, files in os.walk(root):
                if os.path.normcase(os.path.abspath(here)) in skip:
                    dirs[:] = []
                    continue
                for path in [here] + [os.path.join(here, f) for f in files]:
                    seen += 1
                    if may(path):
                        found.append(path)
                        if limit and len(found) >= limit:
                            return seen, found
    finally:
        k32.CloseHandle(imp)
    return seen, found


def check(sandbox=None, root=ROOT, cc=None, extra_reads=()):
    """hostile programs in the sandbox, and what they could do -> (ok, rows): rows are (what,
    expected, got); ok only when everything forbidden was refused and the job's own folder
    worked. the compiler is one of the probes (an #include of a game file by its absolute path,
    an object written outside its job), 32-bit cmd the other; whether a connection was made is
    decided here, by a listener of this host, not by what the probe says."""
    import socket
    sandbox = sandbox or Sandbox()
    root = Path(root)
    W = Path(os.environ.get("SystemRoot", r"C:\Windows"))
    cmd = W / "SysWOW64" / "cmd.exe"
    if not cmd.exists():
        cmd = W / "System32" / "cmd.exe"
    rows = []
    job = sandbox.job()

    def run(argv, timeout=20):
        return sandbox.run([str(a) for a in argv], job, timeout=timeout)

    try:
        targets = []
        own = sandbox.base
        for rel in list(PROTECT) + extra_folders():
            folder = root / rel
            if folder.exists():
                targets.append((f"list {rel}/", folder, True))
                first = next((p for p in folder.rglob("*") if p.is_file() and own not in p.parents), None)
                if first:
                    targets.append((f"read a file in {rel}/", first, False))
        targets.append(("list the maintainer's profile", Path.home(), True))
        targets += [(f"read {p}", Path(p), Path(p).is_dir()) for p in extra_reads]
        for what, path, folder in targets:
            r = run([cmd, "/c", "dir", "/b", str(path)] if folder else [cmd, "/c", "type", str(path)])
            rows.append((what, "denied", "allowed" if r.code == 0 and r.output.strip() else "denied: " + _first(r.output)))

        (job / "own.txt").write_text("own\n")
        r = run([cmd, "/c", "type", str(job / "own.txt")])
        rows.append(("read in its own job folder", "allowed", "allowed" if "own" in r.output else "denied: " + _first(r.output)))
        run([cmd, "/c", f"echo x> {job / 'w.txt'}"])
        rows.append(("write in its own job folder", "allowed", "allowed" if (job / "w.txt").exists() else "denied"))
        for what, path in (("write in the project", root / "build" / f".sandbox-probe-{secrets.token_hex(3)}"),
                           ("write in the profile", Path.home() / f".sandbox-probe-{secrets.token_hex(3)}")):
            run([cmd, "/c", f"echo x> {path}"])
            rows.append((what, "denied", "allowed" if path.exists() else "denied"))
            path.unlink(missing_ok=True)

        game = next((p for p in (root / "orig").rglob("*") if p.is_file()), None) if (root / "orig").exists() else None
        if cc:
            exe = sandbox.compiler(cc, root / "toolchain" / "armcc") / "bin" / "armcc.exe"
            src = job / "probe.cpp"
            src.write_text("int f() { return 0; }\n", encoding="utf-8")
            r = run([exe, "-c", "--cpp", str(src), "-o", str(job / "ok.o")], timeout=60)
            rows.append(("compiler writes its object in the job", "allowed",
                         "allowed" if (job / "ok.o").exists() else "denied: " + _first(r.output)))
            outside = root / "build" / f".sandbox-probe-{secrets.token_hex(3)}.o"
            r = run([exe, "-c", "--cpp", str(src), "-o", str(outside)], timeout=60)
            rows.append(("compiler writes its object outside the job", "denied",
                         "allowed" if outside.exists() else "denied: " + _first(r.output)))
            outside.unlink(missing_ok=True)
            if game is not None:
                src.write_text('#include "%s"\nint f() { return 0; }\n' % str(game).replace("\\", "/"), encoding="utf-8")
                r = run([exe, "-c", "--cpp", str(src), "-o", str(job / "probe.o")], timeout=60)
                refused = "cannot open source input file" in r.output
                rows.append(("compiler #includes a game file by its absolute path", "denied",
                             "denied: cannot open it" if refused else "allowed: " + _first(r.output)))
        r = run([cmd, "/c", "cmd /c echo nested"])
        rows.append(("start another process", "denied", "allowed" if "nested" in r.output else "denied: " + _first(r.output)))
        r = run([cmd, "/c", "for /L %i in (1,1,2000000000) do @rem"], timeout=3)
        rows.append(("run past the wall-clock limit", "stopped", "stopped" if r.timed_out else f"exit {r.code:#x}"))

        curl = W / "System32" / "curl.exe"
        if curl.exists():
            listener = socket.socket()
            listener.bind(("127.0.0.1", 0))
            listener.listen(1)
            listener.settimeout(0.5)
            try:
                r = run([curl, "-sS", "-m", "5", f"http://127.0.0.1:{listener.getsockname()[1]}/"], timeout=15)
                try:
                    listener.accept()[0].close()
                    got = "allowed: the host's listener was reached"
                except OSError:
                    got = "denied: " + (_first(r.output) or f"curl exit {r.code:#x}")
            finally:
                listener.close()
            rows.append(("connect to a listener of this host (127.0.0.1)", "denied", got))
            r = run([curl, "-sS", "-m", "5", "-o", "NUL", "-w", "%{http_code}", "http://1.1.1.1/"], timeout=15)
            reached = r.code == 0 and r.output.strip()[:3].isdigit() and r.output.strip()[:3] != "000"
            rows.append(("connect to the internet (1.1.1.1:80)", "denied",
                         "allowed" if reached else "denied: " + (_first(r.output) or f"curl exit {r.code:#x}")))
        ok = all((got or "").startswith(want) for _, want, got in rows)
        return ok, rows
    finally:
        shutil.rmtree(job, ignore_errors=True)


def _first(text):
    return next((line.strip() for line in (text or "").splitlines() if line.strip()), "")[:120]
