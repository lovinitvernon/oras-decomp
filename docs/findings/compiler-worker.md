# An isolated compiler worker for the verify host

Status, 20 Dec 2026: **built and passing its tests** (`server/worker.py`,
`server/worker_guest.py`; `python -m server worker check`, `serve --worker`). Public
submissions stay disabled: the security check still fails on the draft terms and the unset
GitHub app, and `security.py` asks for an independent re-test of the worker (below).

## Why

The claim server compiles strangers' sources. Today that runs under a restricted token
(`server/sandbox.py`): no writes outside its job, no child processes, no network, job-object
limits. But the token can still read whatever every user may read, and on the maintainer's
PC that is most of `E:\` (the drive grants `Users` read everywhere). `sandbox protect` denies
it the repository's private folders (`orig/`, `knowledge/`, `build/`, `toolchain/`,
`probes/`: 0 of 63,303 entries readable, `python -m server sandbox audit`), but game dumps,
extracted files and backups elsewhere on the drive stay readable, and closing them all would
mean a deny entry on the whole drive. The owner ruled that out (20 Dec 2026): the boundary
must not depend on permissions across their PC.

## What the worker needs (measured)

| Need | Measured | How |
|---|---|---|
| Compiler | `toolchain/armcc/4.1/b1049`, 15 MiB | folder size |
| Headers | `include/`, 4 MiB | folder size |
| Libraries | system DLLs only: advapi32, mpr, iphlpapi, ole32, kernel32, user32, comdlg32, comctl32, wsock32, netapi32 | PE import table of `armcc.exe` |
| Licence | none: no licence variable or server | `tools/config.py` `compiler()` sets only `ARMCC41INC` |
| Environment | `SystemRoot`, `TEMP`/`TMP`, `ARMCC41INC` | the worker prototype ran with only these |
| Output | `unit.o`; the 4 executable sections identical to `match.py`'s own compile, only `.comment` (command line) and `.strtab` (file name) differ by path | ELF section compare, `Proc.cpp` |
| Time | 0.27 s for that compile | prototype |

`armcc.exe` is 32-bit (machine `0x14c`), has its relocations stripped and no ASLR: that is why
AppContainer cannot start it (error 623), so an AppContainer worker is not an option.

## Options

| Boundary | Touches permissions on the PC | Host files visible | ARMCC 4.1 | Cost |
|---|---|---|---|---|
| Restricted token (today) | yes: deny entries | everything `Users` may read, minus protected folders | works | none |
| AppContainer | no | only granted | **cannot start** (fixed-base image) | — |
| **Windows Sandbox** | no | only mapped folders | 32-bit Windows guest: expected to work, to be confirmed | enable a Windows feature (admin, reboot); hypervisor on |
| Hyper-V VM | no | only what is copied in | Windows guest: expected to work | a guest image and licence to keep up |
| WSL2 + Wine | no, but every drive is mounted unless `automount` is off | `/mnt/*` by default | untested under Wine | two features, Wine, more to audit |
| Separate machine | no | none | works | hardware or hosting; the compiler copy leaves the PC |

**Recommended: Windows Sandbox.** It is built into Windows 11 Pro, starts from the host's own
system image (no guest licence), is discarded on close, and sees only the folders mapped
into it. On this PC: virtualization is enabled in firmware (Ryzen 7 3700X, 48 GB); the owner
enabled `Containers-DisposableClientVM` and rebooted on 20 Dec 2026.

## Design

Host folder `build/worker/` (outside git), mapped into the guest:

| Guest path | Host folder | Mode |
|---|---|---|
| `C:\w\cc` | `build/worker/toolchain`: copy of the compiler folder | read-only |
| `C:\w\include` | copy of `include/`, refreshed as `sync_include` does | read-only |
| `C:\w\agent` | `worker_guest.py`, a copy of `sandbox.py` and a stdlib-only copy of Python | read-only |
| `C:\w\in` | jobs: `job.json` and the answer's files | read-only |
| `C:\w\out` | `result.json` and `unit.o` per job | **the only writable mapping** |

`.wsb` settings: `Networking` `Disable`, `vGPU` `Disable`, `ClipboardRedirection` `Disable`,
`PrinterRedirection` `Disable`, `AudioInput` `Disable`, `VideoInput` `Disable`,
`ProtectedClient` `Enable`, `MemoryInMB` 2048 (the minimum it accepts).

The CLI is the Windows Sandbox package's `wsb.exe`, run through its execution alias in
`%LOCALAPPDATA%\Microsoft\WindowsApps`: System32's `WindowsSandbox.exe` starts the session
program without package identity, and on this PC that crashes (WinRT.Runtime not found).
`wsb start --config <xml>` starts a sandbox with no window in about 1 s; it answers a command
1.6 to 2.4 s after the start (measured over 3 starts), so the worker waits on a trivial
`exec` instead of a fixed boot time.

Per job: the host writes `in/<id>/`, runs `wsb exec --id <sandbox> -r System -c "C:\w\agent\python\python.exe -I C:\w\agent\worker_guest.py <id>"`
(the CLI returns only an exit code, no output), then reads `out/<id>/` as untrusted data:
sizes capped, no file that is a reparse point opened. Inside the guest the job is copied to a
guest-local folder and compiled under the same restricted token and job object as today (one
process, 45 s CPU, 1 GiB, 60 s), so the compiler itself never writes to a mapping. A host
watchdog stops the sandbox (`wsb stop`) past the deadline and starts a fresh one; it is also
restarted every N jobs. Only one Windows Sandbox can run at a time, which fits the verifier: it
already compiles one answer at a time (`server/verify.py`, one thread). In the guest, SYSTEM may
not create a window station, so the restricted token is given the guest's own window station
and desktop (`Sandbox(own_desktop=False)`; objects of a disposable VM, never the host's). The
worker plugs in where
the restricted sandbox does today: `match.compile_source` (`server/sandbox.py` `install`), so
`scripts/runner.py import`, `tools/match.py` judging, the check cache and integration are
unchanged.

A compile through the worker takes 2.4 s with a running sandbox (exec round trip included).

## Evaluation

- **ARMCC 4.1**: runs in the guest under the restricted token; `Proc.cpp` gives the same 4
  executable sections as the host's own compile (only `.comment` and `.strtab` differ).
- **Resource limits**: two layers: the job object per compile (as today) and the VM (memory
  cap, discarded state, host watchdog). The guest's CPU count is not configurable.
- **Network**: `Networking Disable` gives the guest no network adapter; inside it the
  restricted token cannot start a network client either (today's `sandbox check`).
- **Verification workflow**: same entry point, same results; the guest needs a Python, so a
  stdlib-only copy is mapped rather than the host's install with its packages.
- **Cost to the PC**: enabling the feature turns on the Windows hypervisor. Other virtual
  machines then run on it, and timing measurements (such as eonRS frame captures) should be
  compared only with other runs made with it on. No permission anywhere changes.

## Tests before public submissions

Run on 20 Dec 2026 by the session that built the worker; tests 2 to 5 are
`python -m server worker check` (and `WorkerTests` in `server/test_platform.py`), which
writes a canary file on the host outside every mapping and must never see its token:

1. `armcc` compiles there and `match.py` judges the honest simulated answer `match`.
2. The guest sees no host drive or share: listing `\\?\`, `\\tsclient`, `E:\`, `\\host`
   fails; only `C:\w` mappings exist.
3. A link or junction made in `out` (as SYSTEM in the guest) to a host path does not reach
   host files, from the guest or from the host's reading of `out`.
4. No network adapter: no route to the host or the internet.
5. A runaway compile is stopped by the job object, a hung guest by the watchdog, and the next
   job runs in a clean sandbox.
6. `python -m server security-check --simulate` with the worker in place: all simulated
   contributors as today, and the leak scan clean.

Results: 1 passed (the honest simulated answer: `match`, 0 diffs). 2 passed: drives `C:\`
only, mappings exactly the five, `\\tsclient\C`, `\\tsclient\E`, `E:\`, `D:\` absent, the
canary's host path not found, writes to the four read-only mappings refused. 3 passed:
symbolic links are refused ("Access is denied"), junctions to a host path are refused ("Local
volumes are required") or point nowhere, and the host finds no link in `out`. 4 passed: no
adapter; connecting to the host's LAN address (ports 445, 80) and to 1.1.1.1 fails with
"unreachable network". 5 passed: a guest command past its deadline is cut off after 7 s and the
next job runs in a new sandbox (new id); the runaway "bomb" answer ended with a compile error in
5 s, and the job object's limits are proved by `sandbox check`. 6 passed for every isolation and
simulation row; the check still fails on the terms and the GitHub app.

The owner asked for the exposure to be **independently tested** before public submissions.
`security.py` therefore also requires `build/server/worker-review.txt`, written by someone other
than the worker's author after running the tests above themselves: its first line is the
`worker code` hash `security-check` prints, so any later change to the worker's files needs a
new review. Until that, the terms and the GitHub app pass, `serve --public` stays refused (and
it also requires `--worker`).
