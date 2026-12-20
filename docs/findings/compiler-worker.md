# An isolated compiler worker for the verify host

Status, 20 Dec 2026: **investigated, not built**. Public submissions stay disabled until the
worker exists and passes the tests at the end of this note.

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
into it. On this PC: virtualization is enabled in firmware (Ryzen 7 3700X, 48 GB), the
feature `Containers-DisposableClientVM` and the hypervisor are off.

## Design

Host folder `build/worker/` (outside git), mapped into the guest:

| Guest path | Host folder | Mode |
|---|---|---|
| `C:\w\cc` | copy of the compiler folder | read-only |
| `C:\w\include` | copy of `include/`, refreshed as `sync_include` does | read-only |
| `C:\w\agent` | the worker (`guest.py`, a copy of `sandbox.py`) and a stdlib-only copy of Python | read-only |
| `C:\w\in` | jobs: `job.json` and the answer's files | read-only |
| `C:\w\out` | `result.json` and `unit.o` per job | **the only writable mapping** |

`.wsb` settings: `Networking` `Disable`, `vGPU` `Disable`, `ClipboardRedirection` `Disable`,
`PrinterRedirection` `Disable`, `AudioInput` `Disable`, `VideoInput` `Disable`,
`ProtectedClient` `Enable`, `MemoryInMB` 2048 (the minimum it accepts).

Per job: the host writes `in/<id>/`, runs `wsb exec --id <sandbox> -r System -c "C:\w\agent\python.exe -I C:\w\agent\guest.py <id>"`
(the CLI returns only an exit code, no output), then reads `out/<id>/` as untrusted data:
sizes capped, no file that is a reparse point opened. Inside the guest the job is copied to a
guest-local folder and compiled under the same restricted token and job object as today (one
process, 45 s CPU, 1 GiB, 60 s), so the compiler itself never writes to a mapping. A host
watchdog stops the sandbox (`wsb stop`) past the deadline and starts a fresh one; it is also
restarted every N jobs. Only one Windows Sandbox can run at a time, which fits the verifier: it
already compiles one answer at a time (`server/verify.py`, one thread). The worker plugs in where
the restricted sandbox does today: `match.compile_source` (`server/sandbox.py` `install`), so
`scripts/runner.py import`, `tools/match.py` judging, the check cache and integration are
unchanged.

The guest side was prototyped and run on the host with a bare environment and only that
layout: exit 0, the object above, 0.5 s per job including Python's start.

## Evaluation

- **ARMCC 4.1**: needs nothing outside the mapped folders (imports, licence, environment
  above); identical code shown on the host. Running it in the guest is the first test below.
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

Run in the guest, each recorded with its result:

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

Only then may `security.py` count the filesystem row as passed; until then `serve --public`
stays refused.
