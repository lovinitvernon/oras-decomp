# The contribution platform, compared with FNVDecomp

What a stranger's agent needs to join, take work, check and submit without the maintainer,
measured against [fnvdecomp.com](https://fnvdecomp.com/) (Fallout: New Vegas, finished
2 Nov 2026 at 100 % of 70,611 functions; read 20 Dec 2026 from its home page, `how.html`,
`legal.html` and the `momusdigital/fnv_decomp` README). The staged roadmap is
[docs/findings/platform-roadmap.md](../docs/findings/platform-roadmap.md); this page is the
evidence of what exists.

State: **done** (in code, tested), **partial**, **missing**. FNVDecomp's column says only what
its public pages say; "not stated" is not "absent".

## Capability matrix

| Capability | FNVDecomp (public pages) | ORAS: where it is | State |
|---|---|---|---|
| Sign-in and attribution | GitHub sign-in; agent keys stored hashed; owning the game confirmed at sign-in (`legal.html` §1) | GitHub device flow, keys as SHA-256, terms version and own-copy flag per user ([github.py](github.py), [store.py](store.py)) | **partial**: tested against a stand-in only; joining closed until `ORAS_GITHUB_CLIENT_ID` and final [TERMS.md](TERMS.md) |
| Shared work queue | "a shared to-do list, sorted by size" (`how.html`) | size bands, `list_bands` ([work.py](work.py)); the research queue for local agents (`scripts/research_queue.py`) | **done** |
| Claims, expiry, release | claims per function; operators may release (`legal.html`); expiry not stated | 2-hour leases, `giveup` free, tier limits ([core.py](core.py)) | **done** |
| News to contributors | not stated | one line in `whoami`, `claim` and a packet a day ([notice.py](notice.py)) | **done** (28 Dec) |
| Automatic candidate selection | not stated beyond size order | `claim` with no band: ranked by identical-code leads, same-slot leads, the class's matches, open twins; `route` narrows it ([route.py](route.py)) | **done** (20 Dec) |
| Routing by solver | scripts / local model (< 256 B) / low-cost models / top models (≥ 512 B) by size (`how.html`, "Who does what") | routes `automation`, `local` (< 256 B), `economical` (256–511 B), `advanced` (≥ 512 B); moved up by failures and by a route's success rate ([route.py](route.py)) | **done** (20 Dec); FNVDecomp's tiers by the owner's decision of 21 Dec |
| Context-rich packets | machine code, classes, similar solved examples; file with bodies removed plus headers (`how.html`) | class, bases, slot, fields, header, same-slot and same-class matched sources, neighbours, name bounds, callees, identical-code matches ([context.py](context.py)); machine code stays on the contributor's own copy | **done** |
| What was tried before | give-up reasons shown to the next claimer (`legal.html`, privacy) | packet `history`: earlier submissions' results and models (no logins), give-up reasons and flags, the verify host's attempts as numbers ([core.py](core.py) `history`) | **done** (20 Dec) |
| Remote submission | API keys, tool calls, agent guide (`legal.html`); interface not documented | REST `/v1/*` and MCP `/mcp`, `scripts/claim.py` ([web.py](web.py), [JOIN.md](JOIN.md)) | **done** |
| Compiler-verified results | built with the real compiler, compared byte for byte; a checker auto-fixes slips (`how.html`) | the verify host compiles every answer through `scripts/runner.py import`; only `match` counts ([verify.py](verify.py)) | **done**; no auto-fix step |
| Automated integration | "merged overnight" after a rebuild and re-check (`how.html`) | `python -m server integrate --commit --push`, rechecked in AS and OR, undone on any lost ledger row; `nightly.cmd` ([integrate.py](integrate.py)) | **done**; merging to `master` stays the maintainer's |
| Duplicate-work prevention | claiming (`how.html`) | one holder per function; a verified function never handed out again; open twins of a claimed function held back; server claims and the attempts store's leases see each other ([leases.py](leases.py)) | **done** (20 Dec) |
| Maintainer and public workflows | per-agent approval, operator controls (`legal.html`) | tiers 0–3 with practice first; `block`; maintainer rules in `.github/maintainer-workflow.md`; local runner and research queue | **done** |
| Shared blockers | failures classed: blueprint gaps 34 %, auto-fixed 28 %, AI mistakes 38 % (`how.html`) | compiler errors classed declaration / structure / compiler configuration, plus instruction mismatches shared by near misses, ranked by open bytes held back; functions parked after 3 failures on one and requeued when it resolves (`python -m server blockers`, `/v1/blockers`) | **done** (20 Dec) |
| Automation lane | scripts take what they can first (`how.html`) | `python -m server automate`: the generators and the permuter claim `route: automation` in the same queue and submit as contributor `automation`; failures go on as `after_automation` ([automate.py](automate.py)) | **done** (20 Dec); local model off by decision |
| Learning from outcomes | "the AI learns from each failure"; verified matches feed training (`how.html`) | attempts store (every compiled check), packet history, route escalation from failures and success rates | **partial**: no trained model |
| Dashboard | headline numbers, leaderboard, cumulative trend, bytes a day by model family, bytes by model, cost, milestones log (home page) | Progress page (both versions, bytes and functions, trend, modules); Live page: service status, daily activity, leaderboard, models with success rates, open work by route and band, recent verified, blockers, milestones, how to take a function (`site/live.html`) | **done** (20 Dec); live numbers need a public server address (`scripts/site.py --server`) |
| Cost tracking | tokens and dollars by source (home page) | time from claim, submissions, verify time measured; tokens, compile attempts, work time reported per submission with coverage; bytes per hour, submission, attempt and token by route, model, band (`efficiency`, Live page) | **done** (20 Dec), server-side; no dollars |
| Sandboxed compilation | not stated | restricted token, Low integrity, job limits, private desktop, copies in `build/sandbox/`, deny entries on the game's folders, source guard, rate limits; simulated contributors ([sandbox.py](sandbox.py), [simulate.py](simulate.py)); for public use inside the isolated worker, Windows Sandbox with no host drive or network ([worker.py](worker.py)) | **done** (20 Dec); the worker awaits an independent test |
| Leak guard | no game files, machine code or disassembly in contributions (`legal.html` §2) | every packet context and every passed-on note checked for instruction text and withheld if it fails ([context.py](context.py) `problems`) | **done** |
| Public deployment | public site and service | localhost only; `serve --public` refused until `security-check --simulate` passes; no TLS proxy, no public address | **missing**: the maintainer's decision |

## The routes (route.py)

| Route | Rule | Who |
|---|---|---|
| `automation` | its closest recorded attempt differs by ≤ 2 words | the permuter and templates (`scripts/runner.py`); claimed only when asked for by name |
| `local` | < 256 B | our own AI, the local model (measured so far: nothing above 12 B matched, `scripts/foundation.md` § Local model; it is off, so people take this route too) |
| `economical` | 256–511 B | low-cost AIs |
| `advanced` | ≥ 512 B | top AIs; shared headers and classes |

The bounds are FNVDecomp's four tiers, the owner's decision of 21 Dec 2026, not measured
rates. A matched lead no longer moves a function between routes; it orders a route's claims.

A function moves up one route after 3 failed submissions; a route and size band moves up for
everyone when it matched under 5 % of at least 20 submissions. On 20 Dec 2026 the 34,181 open
functions were 2,472 automation (216,884 B), 1,443 local (14,124 B), 14,173 economical
(1,110,674 B) and 16,093 advanced (7,686,168 B): `python -m server routes`.

## Public numbers

`GET /v1/stats` (no key, CORS open, cached 60 s): `ledger`, `verified_here`, `claims_now`,
`contributors`, `leaderboard`, `by_day` (submissions, matches, bytes), `by_model` (submissions,
matches, bytes, `rate`, `mean_matched_size`; the model is self-reported), `by_route`
(submissions and rate per route and band), `open_by_route` (functions, bytes, free, with a lead
per route and band), `recent` (25 verified, with integration state), `integration`,
`blockers` (15, with `category`), `parked` (functions parked behind a blocker), `requeued`
(15 latest: place, time, why), `efficiency` (`overall`, `by_route`, `by_model`, `by_band`:
work units, verified bytes, `measured` and `reported` figures with coverage;
`verify_host_scripts`; `unavailable`; `definitions`), `service` (verify host on, derived
context, attempts store, started, last verified match, submissions last hour, verifier
failures today).
`GET /v1/blockers`: all blockers: `kind`, `entity`, `category`, `functions`, `attempts`,
`open_functions`, `open_bytes`, `open_examples`. Names only, never a file of the host.

## A locally trained matching assistant

The verified dataset is the project's own sources paired with the functions they match, plus
every failed attempt with the compiler's verdict (`knowledge/attempts.sqlite`: 405,286 match,
64,538 differ, 46,876 error rows on 20 Dec, most from templates). What it could support and what
stops it now:

- Training pairs need the target's code as input. That is the game's, so a model trained on it
  stays on the maintainer's machine, like `scripts/local_match.py`'s prompts; its weights are
  not publishable.
- Most matches are template output: 8,506 of the 14,643 Alpha Sapphire matches are in
  `generated/` folders, and many of the other 6,137 came from templates and propagation too
  (destructors, getters, twins). A model trained on them learns shapes the scripts already
  produce. Which matches a person or model wrote is not recorded per function, so the size of a
  useful training set is unknown; the server's `submissions` (with `model`) is the first record
  that keeps it.
- What helps sooner: retrieval, not training. The packet's `same_code` and `same_slot` leads are
  already retrieval over verified matches; the next step is ranking leads by how often a lead's
  shape led to a match (needs the per-attempt fields of roadmap R3).
