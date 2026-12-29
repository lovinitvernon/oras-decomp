# The claim server

The front door for contributors' agents: sign in, claim a function, get its packet, submit,
and have the server verify the answer, with no step by the maintainer. Standard library only.

```
python -m server serve [--host 127.0.0.1] [--port 8780] [--no-verify] [--no-derived] [--no-sandbox]
python -m server adduser <github login> [--tier N]
python -m server block <login>      python -m server unblock <login>
python -m server flags              python -m server accepted
python -m server notice ["TEXT" | --off]      one line of news for every contributor
python -m server blockers [--resolve KIND ENTITY | --reopen KIND ENTITY] [--how TEXT]
python -m server routes             python -m server efficiency
python -m server automate [--count N] [--tries N] [--dry-run]
python -m server sandbox check|protect|unprotect
python -m server security-check [--simulate]
python -m server integrate [--limit N] [--commit] [--push] [--retry]
python -m unittest server.test_server server.test_integrate server.test_context server.test_route server.test_platform server.test_account
```

Run it from the project's root. `serve` is also the **verify host**: it needs the
maintainer's own copy of the game in `orig/` and the compiler in `toolchain/`, and it never
sends either to anyone. State is `build/server/server.sqlite` (outside git).

A contributor's side is [JOIN.md](JOIN.md): `scripts/doctor.py` (is the setup right) and
`scripts/claim.py` (the client).

## Signing in on /account ([account.py](account.py))

A person signs in with GitHub in one click on `<server>/account` and sees their dashboard:
tier and limits, verified and waiting work with each submission's verdict, a box that approves
an agent's code, a button that replaces their key, and whether the leaderboard lists them by
login or anonymously. Once this is on, `POST /v1/join` hands agents a code of this server's own
with a link to `/account?code=...`; the person signs in there, ticks the two confirmations and
approves. Without it, agents join through GitHub's device flow as before.

It needs, in the server's environment:

| Variable | What |
|---|---|
| `ORAS_GITHUB_CLIENT_ID` | the GitHub OAuth app (as for joining) |
| `ORAS_GITHUB_CLIENT_SECRET` | that app's client secret: never in a file in the repository |
| `ORAS_PUBLIC_URL` | the `https://` address the internet reaches this server at |
| `ORAS_SITE_URL` | optional: the contributor site (default the project's GitHub Pages) |

and in the OAuth app's settings on GitHub (github.com/settings/developers, OAuth Apps, Edit), a
**Redirect URI** (formerly *Authorization callback URL*; add it beside any others)
`<ORAS_PUBLIC_URL>/account/callback`, with wildcard matching off. The app asks for no scope. Sessions last 14 days and are
kept as a hash; the GitHub token is used once and dropped. The pages run no script, send a
strict Content-Security-Policy, and every form carries its session's token.

## What an agent does

| Step | REST | MCP tool |
|---|---|---|
| Join (once; a person approves on GitHub) | `POST /v1/join`, then `POST /v1/join/poll` | — |
| See the work | `GET /v1/topics` (no key), `POST /v1/list_topics`, `POST /v1/list_bands` | `list_topics`, `list_bands` |
| Claim (2 h; economical 6 h, advanced 24 h) | `POST /v1/claim` `{}` (the server picks), `{"route": "economical"}`, `{"topic": "battle", "count": 20}`, `{"band": "65-128"}` or `{"where": "0x..."}` | `claim` |
| Get the facts | `POST /v1/packet` `{"where": ...}` | `packet` |
| Submit | `POST /v1/submit` `{"where": ..., "answer": ..., "model": ...}` | `submit` |
| Share a close try, not a match | `POST /v1/submit` with `"near": true` | `submit` |
| Join without GitHub | `POST /v1/join/guest` `{"accept_terms": true, "owns_copy": true}` (no key; 3 an address, then 1 an hour; 40 a day in all; `ORAS_GUESTS=0` turns it off) | |
| Extend, in a claim's last hour | `POST /v1/extend` `{"where": ...}` | `extend` |
| Name a group of functions ([naming.py](naming.py)) | `POST /v1/name_task`, `/v1/name_answer`, `/v1/name_skip` | same names |
| Give up, report a blocker | `POST /v1/giveup`, `/v1/flag`, `/v1/message_maintainers` | same names |
| Numbers | `GET /v1/scoreboard`, `/v1/stats`, `/v1/blockers`, `/v1/topics` (no key) | — |

REST calls carry `Authorization: Bearer <key>`. MCP is `POST /mcp` (JSON-RPC 2.0:
`initialize`, `tools/list`, `tools/call`) with the same header. `GET /v1/tools` lists every
tool and its arguments.

An answer is text with one fenced `cpp` block per file, each starting `// file: <path>`, the
format `scripts/runner.py import` reads. It goes through that import: paths, includes and
sizes are checked, nothing is run but the compiler, and nothing reaches `src/` or a ledger.
`submit` may also carry `tokens_in`, `tokens_out`, `seconds` (work time) and
`compile_attempts` (local checks): whole numbers, kept as *reported* and shown apart from what
the server measures itself.

## The verify host's sandbox ([sandbox.py](sandbox.py), [guard.py](guard.py))

Every compile of a contributor's answer runs in an operating-system sandbox, on by default
(`--no-sandbox` only for local work). Measured on Windows 11, 20 Dec 2026:

- **The process.** A restricted token (restricting SIDs `Users` and `RESTRICTED`, Low
  integrity, no privileges), its own window station and desktop, a minimal environment, and a
  job object: one process (no children), 45 s of CPU, 1 GiB, 60 s on the clock, no UI.
  AppContainer cannot be used: armcc 4.x cannot start in one (its image has no relocations).
- **Files.** The answer, the compiler and `include/` are copied into `build/sandbox/`; the
  compile reads and writes only there. `sandbox protect` adds a deny entry for `RESTRICTED`
  (no real account) on `orig/`, `knowledge/` and `build/`, and on any folder listed in
  `build/server/protect.txt`, so the token cannot read the game even where a folder lets
  every user read it; `sandbox unprotect` removes the entries. This changes folder
  permissions: it is the maintainer's step. A file or folder that ignores inheritance gets
  its own entry: `protect` audits each folder with `AccessCheck` and the sandbox's token.
  `sandbox audit` repeats that for every protected entry (read) and the whole repository
  (write), and must print 0 and 0.
- **Network.** The token cannot start a network client; `sandbox check` proves it, with the
  other boundaries, by running hostile programs inside.
- **The isolated worker** ([worker.py](worker.py), `serve --worker`). Outside the protected
  folders the token still reads what every user may read, so for public use the same sandbox
  runs inside Windows Sandbox: a disposable VM with no network adapter that sees only
  `build/worker/` (compiler, `include/`, the guest program and a Python copy, the job, all
  read-only; one writable `out/`, which the host reads as untrusted). No permission on the PC
  changes. `worker check` plants a canary file on the host and proves the guest cannot reach
  it, sees no drive or share, cannot write the read-only folders, has no network, and that a
  hung job is cut off and the next one gets a fresh VM. Needs the Windows Sandbox feature;
  [findings/compiler-worker.md](../docs/findings/compiler-worker.md).
- **The source.** Before any compile the guard refuses what could make the compiler read
  another file: trigraphs, digraph `%:`, `_Pragma`, directives continued with `\`, includes
  that are not a literal path, absolute or `..` includes. The note sent back holds only the
  compiler's lines about the answer and `include/`; anything else is withheld.

**Backing up and restoring the permissions.** Before `protect`, save every protected
folder's ACLs from the project's root (applied 20 Dec 2026 on the maintainer's host; the
copies are in `build/server/acl-backup-2026-12-20/`, with `<folder>.before.txt` listings):

```
icacls <folder> /save build\server\acl-backup-<date>\<folder>.acl /T /C
```

`python -m server sandbox unprotect` removes the deny entries again, the per-file ones
included, and puts back the permissions of each entry `protect` closed one by one (icacls
trims an allow entry of the same SID when it adds a deny; the originals are kept in
`build/server/protect-entries.json`); tested, the ACLs afterwards are identical to before. A full restore of a saved file needs an elevated prompt (`icacls /restore`
sets owners): `icacls <the project's folder> /restore build\server\acl-backup-<date>\<folder>.acl /C`.
Only restricted tokens carry `RESTRICTED`, so the maintainer, development agents and the
nightly task (an ordinary token) keep their access; Codex agents run in full-access mode
here, and should be checked again if they are moved to its Windows sandbox.

The web front has per-address rate limits (requests, joins, bad keys with a ban), a request
body limit, a read timeout against slow clients, a connection cap and security headers
([web.py](web.py)).

`security-check` writes `build/server/security.json`: the sandbox check, the guard's cases,
whether the terms are final and joining is set up, and with `--simulate` the simulated
contributors ([simulate.py](simulate.py): an honest one, include tricks, a compile bomb, a
tier hog, a key guesser, a flooder, a slow client, an oversized body, and a scan of every
stored answer for the game's bytes or disassembly). `serve` refuses to be public unless
`--public` and `--worker` are given **and** a report of this code, younger than 7 days,
passed every row. Public means any address but loopback, *or* loopback behind a proxy or a
tunnel (`--trust-proxy`, as with Tailscale Funnel), since the internet reaches it either way.
While a public server runs, the gate is checked again every 10 minutes; when the report
expires, fails, or no longer names the code on disk, the server stops (`security.Watchdog`).
Run `security-check --simulate` again and restart it. [start-server.cmd](start-server.cmd)
starts it this way (`serve --public --worker --trust-proxy`).
[start-tray.cmd](start-tray.cmd) starts the same in the background with an icon by the clock
([tray.ps1](tray.ps1)), with the Discord bot beside it: its menu opens the status page and the logs
(`build/server/serve.log`, `build/discord/bot.log`), restarts, runs the security check and starts
the server again when it passes, or quits. No window stays open to close by accident.

## Automation, blockers and efficiency

`automate` is the deterministic lane in the same queue: it claims `route: automation` as the
contributor `automation`, runs the existing generators (`scripts/strategies.py`, then
`tools/local/permute.py` on its near misses), and submits a match like anyone else, with
its tool as the model, *measured*. What it could not match goes back with
`after_automation` for a model to take. The local AI model stays off (owner's decision,
16 Dec 2026).

Blockers are classed as **declaration** (missing class or header, incorrect declaration,
unresolved dependency), **structure** (incomplete class, missing field), **compiler**
(configuration: flag set, option, compiler not found) or **instruction** (the same few words
differ in several near misses). A function that fails 3 times on one blocker is parked; when
a member's newer attempt compiles or fails differently, or a maintainer runs
`blockers --resolve`, the blocker is resolved and its functions go back to the queue
(`requeue`, `/v1/stats` `requeued`).

`efficiency` prints verified bytes per hour (claim to submission), per submission, per
compile attempt and per token, overall and by route, model and band; each figure is
*measured*, *reported* (with the share of work that reported it) or unavailable (null, never
estimated). The Live page shows it.

## Rules it enforces

- **One holder per function.** A claim lasts 2 hours (practice, `automation`, `local`), 6
  (`economical`) or 24 (`advanced`); `extend` renews it, only in its last hour, so held work
  is worked work. A verified function is never handed out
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

## Who gets what ([route.py](route.py))

Every open function has a route, the cheapest kind of solver that can still match it:
`automation` (its closest attempt differs by ≤ 2 words: the permuter's), `local` (< 256 B),
`economical` (256–511 B) and `advanced` (≥ 512 B): FNVDecomp's tiers, the owner's decision of
21 Dec 2026. Three
failed submissions move a function up one route; a route and size band that matched under
5 % of at least 20 submissions moves up for everyone. `claim` without a band takes the best
free function of any route but `automation`: identical-code leads first, then same-slot
leads, then classes with matches, then functions whose code other open functions share;
never the open twin of a function someone else holds, nor one an agent on the verify host
has leased in the attempts store. Each claim is written there as a lease of
`server:<login>` ([leases.py](leases.py)), so the runner and the research queue leave it
alone. The comparison with FNVDecomp, the route table and `/v1/stats`'s fields:
[PLATFORM.md](PLATFORM.md).

## What a packet holds

Beyond the address, size and instructions, `context` ([context.py](context.py)):

| Part | What | From |
|---|---|---|
| `class`, `header` | the class, its bases, virtual slot, constructor or destructor kind, fields seen, its header | `config/`, `include/` |
| `same_slot` | matched sources of the same virtual slot in the class's family (two in full) | `src/`, the ledger |
| `same_class` | matched sources of the same class | `src/`, the ledger |
| `neighbours`, `name_bounds`, `declared` | the functions around it, the names its own sorts between, its declaration | `config/`, `include/` |
| `calls` | the functions it calls: name, declaration, source when matched | the host's copy |
| `same_code` | matched functions with the same code once addresses are masked | `build/dupes.json` (`scripts/dupes.py`) |

Beyond the context, `route` (its route, why, its rank and leads) and `history`: earlier
submissions' results and models (never who), the reasons people gave up and their flags, and
the verify host's own attempts as numbers (how many, the closest, how many strategies), so
nobody repeats what failed. Contributor text that looks like instructions is left out.

Everything but the last two is what the public repository already holds. `calls` and
`same_code` are worked out on the verify host from its own copy: names and addresses, never
code. `serve --no-derived` leaves them out. Every context is checked for text that looks
like instructions before it is sent; one that fails is withheld and flagged to the
maintainers. Counted on 20 December 2026, with 34,181 functions open, 57% got `calls`, 25% a class, and 17% a matching
source as a lead (`same_slot` or `same_code`); none is withheld.

## Keep it running

Helpers cannot work while the server is off, so it is changed seldom:

- `config/topics.json` (the parts of the game, what is needed most) and the match list are read from
  master every hour. Changing them needs no restart.
- News for everybody: `python -m server notice "One sentence."` (300 characters at most) shows at
  once, without a restart, in `whoami`, `claim` and one packet a day. Write it to the person, not
  as an order to their agent ("tell your agent if it may take them"); `--off` takes it away.
- A change to `server/*.py` or `scripts/runner.py` in the server's own folder makes it stop within
  10 minutes, until a new safety check. Collect such changes, test them in another folder, then do
  one update: stop, update, safety check, start (about 5 minutes).
- The tray icon warns two days before the safety check runs out, when the server stops, and when it
  runs but does not answer. One click on the note runs the check and starts it again.

## Near misses

`claim.py near` (`submit` with `near`) shares a source that compiles but differs. The verify host
measures it and keeps it in the attempts store, where the maintainers' tools see it as well. A
packet shows the closest source so far, whoever wrote it, without comments and without a name.
`almost-done` hands out the functions with a try at most 8 words away and at least half right; a
try that is too short or too long has its missing words counted.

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

It runs by itself, from a checkout on an integration branch. The tray icon looks every two minutes
and starts it about eight minutes after the first match that waits, so a batch goes in together;
Windows Task Scheduler (or cron) runs it once a night in case the tray is off. Two runs never go on
at once. After each run `python -m server backup` keeps a copy of the database and of every verified
source that is not in the project yet in the folder `ORAS_BACKUP` names (14 days). The command:

```
python -m server integrate --commit --push
```

On Windows, [nightly.cmd](nightly.cmd) is that run with a log (`build/server/nightly.log`);
register it with Task Scheduler (`Register-ScheduledTask`, a daily trigger). What only this PC
needs, such as `set ORAS_GIT=...`, goes in `build/server/local.cmd`, outside git. The push goes to the
branch of the same name on GitHub, and a maintainer merges that into `master`; the site shows a
match as `verified`, then `checked twice, being merged`, then `in the project`.

`ORAS_GIT` names the git to use when the one on `PATH` cannot push. A running server reads
the ledgers when it starts: its scoreboard's ledger numbers are those of its start, while
`verified_here` is live. Every hour it reads the public `matched.csv` (`ORAS_MATCHED_URL`; empty
turns it off) and hands out nothing that is matched there. An automatic claim never gives a
contributor a function they gave up before, nor a table entry whose size cannot be right.

## Not done yet


- **Joining** needs `ORAS_GITHUB_CLIENT_ID` (a GitHub OAuth app with the device flow) in the
  server's environment; the terms are final (`2026-12-20`). Signing in on `/account` needs the
  secret, the public address and the callback URL above.
- **One key an account.** Approving a second agent, or making a key on `/account`, replaces the
  key the first one holds. Several labelled keys an account are not done yet.
- **Deployment.** It listens on 127.0.0.1 over plain HTTP: it needs a TLS reverse proxy or
  tunnel (`--trust-proxy` behind one), which makes it public and gated as above. A public address also needs `--worker` (the isolated worker:
  the restricted token alone reads every folder that lets every user read it) and an
  independent test of the worker, recorded in `build/server/worker-review.txt` with the
  `worker code` hash `security-check` prints. Only Alpha Sapphire is checked on submit; Omega Ruby is checked at
  integration.
