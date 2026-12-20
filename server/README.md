# The claim server

The front door for contributors' agents: sign in, claim a function, get its packet, submit,
and have the server verify the answer, with no step by the maintainer. Standard library only.

```
python -m server serve [--host 127.0.0.1] [--port 8780] [--no-verify]
python -m server adduser <github login> [--tier N]
python -m server block <login>      python -m server unblock <login>
python -m server flags              python -m server accepted
python -m server integrate [--limit N] [--commit] [--push] [--retry]
python -m unittest server.test_server server.test_integrate
```

Run it from the project's root. `serve` is also the **verify host**: it needs the
maintainer's own copy of the game in `orig/` and the compiler in `toolchain/`, and it never
sends either to anyone. State is `build/server/server.sqlite` (outside git).

A contributor's side is [JOIN.md](JOIN.md): `scripts/doctor.py` (is the setup right) and
`scripts/claim.py` (the client).

## What an agent does

| Step | REST | MCP tool |
|---|---|---|
| Join (once; a person approves on GitHub) | `POST /v1/join`, then `POST /v1/join/poll` | — |
| See the work | `POST /v1/list_bands` | `list_bands` |
| Claim (2 hours) | `POST /v1/claim` `{"band": "65-128"}` or `{"where": "0x..."}` | `claim` |
| Get the facts | `POST /v1/packet` `{"where": ...}` | `packet` |
| Submit | `POST /v1/submit` `{"where": ..., "answer": ..., "model": ...}` | `submit` |
| Give up, report a blocker | `POST /v1/giveup`, `/v1/flag`, `/v1/message_maintainers` | same names |
| Numbers | `GET /v1/scoreboard` (no key) | — |

REST calls carry `Authorization: Bearer <key>`. MCP is `POST /mcp` (JSON-RPC 2.0:
`initialize`, `tools/list`, `tools/call`) with the same header. `GET /v1/tools` lists every
tool and its arguments.

An answer is text with one fenced `cpp` block per file, each starting `// file: <path>`, the
format `scripts/runner.py import` reads. It goes through that import: paths, includes and
sizes are checked, nothing is run but the compiler, and nothing reaches `src/` or a ledger.

## Rules it enforces

- **One holder per function.** A claim lasts 2 hours; a verified function is never handed out
  again.
- **The server is the judge.** Only `match` from the verify host counts. `differ`, `hack`,
  `match?` and `error` are a strike and keep the claim; a malformed answer is `refused`
  without a strike; a failure of the verify host itself counts for nothing.
- **Tiers, not review.** A new account is tier 0 and claims only *practice* functions
  (hand-written, matched already, 48 to 128 B): 5 different ones verified promote it to
  tier 1. 25 and 200 counted matches reach tiers 2 and 3. Each tier has limits on claims held,
  submissions a day and failed submissions a day (`core.py`, `TIERS`).
- **Giving up is free.** It never counts against anyone.
- **Nothing of the game.** A packet holds addresses, sizes and names; the code a contributor
  reads comes from their own copy (`tools/match.py show`).

## Integration

`python -m server integrate` moves every verified submission that waits into `src/` and the
ledgers ([integrate.py](integrate.py)); `python -m server accepted` shows what is waiting,
held or integrated.

- The server chooses the path (`src/main/unsorted/sub_<address>.cpp`, or
  `src/<Module>/unsorted/f_<Module>_<address>.cpp`), never the answer.
- Each file is checked again where it lands, in Alpha Sapphire and Omega Ruby; one that is
  not a match there is removed again and held.
- `scripts/report.py record` runs for both versions. If a ledger lost a row it had, the whole
  run is undone.
- Held for a person: an answer that proposes a header, and a place in `src/` that is taken.
- `--commit` commits the run's own files on the current branch and refuses `master`;
  `--push` pushes that branch. Merging to `master` stays the maintainer's.

Nightly, on the verify host, from a checkout on an integration branch (Windows Task
Scheduler or cron):

```
python -m server integrate --commit --push
```

On Windows, [nightly.cmd](nightly.cmd) is that run with a log (`build/server/nightly.log`);
register it with Task Scheduler (`Register-ScheduledTask`, a daily trigger).

`ORAS_GIT` names the git to use when the one on `PATH` cannot push. A running server reads
the ledgers when it starts: its scoreboard's ledger numbers are those of its start, while
`verified_here` is live.

## Not done yet


- **Joining is closed** until `ORAS_GITHUB_CLIENT_ID` names a GitHub OAuth app with the
  device flow enabled, and until [TERMS.md](TERMS.md), a draft, is replaced. The device flow
  is tested against a stand-in, never against GitHub.
- **Packets are thin**: no headers, callees or similar matches yet
  (`tools/local/packets.py --sanitized` has them).
- **Local leases.** The attempts store's leases (`scripts/tasks.py sync`) and this server's
  claims do not know of each other.
- **Deployment.** It listens on 127.0.0.1 over plain HTTP: it needs a TLS reverse proxy, and
  the verify host compiles strangers' sources, so it belongs on a machine that holds
  nothing else. Only Alpha Sapphire is checked on submit; Omega Ruby is checked at
  integration.
