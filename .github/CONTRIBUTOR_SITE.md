# Contributor site / GitHub Pages

The contributor hub is a static website, not game UI. It is built entirely from tracked
metadata and authored source; no ROM, extracted file, compiler, capstone or game build is
needed in CI. The existing ByteMatch workflow and objdiff report remain unchanged.

## Repository settings (maintainer)

1. **Settings > Actions > General:** enable Actions and allow the actions used in
   `.github/workflows/pages.yml` (GitHub's checkout, setup-python, artifact and Pages actions).
   The workflow grants read-only access by default, `pages: write` / `id-token: write` only
   to deployment, and `contents: write` only to history persistence. Organization policies
   must allow those job permissions. No PAT or repository secret is needed.
2. **Settings > Pages > Build and deployment > Source: GitHub Actions.**
   Do not select a branch/Jekyll source. Push these changes to **master**, or run
   **Actions > Contributor Pages > Run workflow** on master after enabling Pages.
3. If the **github-pages** environment restricts deployment branches, allow **master**
   (Settings > Environments > github-pages). Approve deployments there if reviewers are
   configured.
4. **Settings > General > Features: Issues** must be enabled for claims. No custom issue
   labels or bot are required; the form and links use `[Claim]` titles. Maintainers must
   arbitrate overlaps and explicitly confirm claims; GitHub forms do not lock ranges.
5. Allow the Actions token to create/update **progress-history** without a PR. If a
   branch ruleset blocks it, configure a narrow permitted actor/exception or keep that
   data-only branch outside the rule. Do not weaken protection for master.

The deployment URL appears in the workflow environment. For this repository, the normal
project-site URL is <https://lovinitvernon.github.io/oras-decomp/>.
All site asset/navigation links are relative, so a custom Pages base path also works.
No remote settings have been changed by adding these files.

## Files and local preview

- `.github/workflows/pages.yml`: PR checks, master push/manual build, Pages deployment,
  and post-deployment trend persistence.
- `scripts/site.py`: runs `tools/honest.py`, validates each configured version's separate
  `matched.csv` through `scripts/report.py`, emits aggregate `progress.json`, then renders
  `site/` templates. OR reports fingerprint `config/or-v1.4/map.csv` and `GAME_VERSION`.
- `scripts/tests/test_site.py`: game-free ledger integration, history, rendering and gate tests.
- `site/layout.html` and one page each: `index.html` (Home), `how.html`, `join.html`, `milestones.html`,
  `standards.html`, `legal.html`, `account.html`, plus `stats.html` (linked from Home, not in the menu) and
  `agents.md` (what the one-sentence prompt points agents to). `guide.html` and `live.html` are redirects.
  Milestones are computed from `history.json` (the first build past each line); `EVENTS` in `site.py`
  holds the few the counts cannot show.
- `site/style.css`, `progress.js`: responsive styling, module filter and SVG history charts.
- `.github/ISSUE_TEMPLATE/claim.yml`: claims queue intake.

From the repository root with the tools submodule initialized and Python 3.10+:

```sh
python -I -m unittest discover -s scripts/tests -p 'test_site.py' -v
python -I scripts/site.py --repository lovinitvernon/oras-decomp
python -m http.server 8000 --directory build/site --bind 127.0.0.1
```

Open <http://127.0.0.1:8000>. Without `--history <previous-history.json>`, a local preview
starts a single-snapshot history. Local previews never modify the persistent branch.
Only generated site files are uploaded from `build/site/`, never the repository root.

`progress.json` version 2 includes repository, revision, commit timestamp, build time and a
`versions` object keyed by target (`as-v1.4`, `or-v1.4`), each with totals and per-module
counts (`functions`, `matched_functions`, `bytes`, `matched_bytes`). Its legacy top-level
totals/modules describe the configured main version. `history.json` remains version 1 and
contains samples with per-version totals; old samples without a `versions` object remain valid
and appear in the AS trend only. Sizes and denominators are the AS function table's non-stub
spans (`end - start`), including literal pools; they are not total ROM bytes or data coverage.

To locally verify and record Omega Ruby matches (requires `orig/or-v1.4/` and the compiler),
run `python -I scripts/report.py record --version or-v1.4`. It checks sources against OR with
`GAME_VERSION=27` and writes `config/or-v1.4/matched.csv`; commit that ledger alongside the
source changes. CI does not infer OR matches from AS records or map statuses.

## What CI proves (and does not prove)

Local `tools/progress.py` distinguishes MATCH from DIFFER, HACK and MATCH?.
`scripts/report.py record` records only MATCH for AS; its `--version` option records an
independently checked ledger for another configured target. The site checks each ledger against
its source, headers, table, compiler and flags; non-main targets also fingerprint their map and
`GAME_VERSION`. Stale records do not count and produce a warning rather than preventing
publication of reduced totals. The site also runs `honest.py` over current source and headers
and fails on any violation.
CI cannot repeat byte comparisons, inspect original files or reproduce compiler diagnostics.
Review local verification evidence before merging. Never hand-edit the ledger or weaken
honesty rules for a higher number.

## Trend persistence and recovery

The first successful deployment starts history; no earlier progress is invented. Subsequent
builds fetch `history.json` from **progress-history**, append a snapshot using the checked-out
commit's timestamp, and replace the same revision on a rerun. Decreases are preserved.
The branch contains only aggregate history, not game files. It is updated with a normal,
non-force push **after** Pages deployment succeeds. Failed deployments do not persist a point.
PRs build/test but never deploy or write history. Publish runs are serialized through the
history update; GitHub may replace older pending concurrency runs with newer ones.

The newly deployed site includes its own snapshot. If deployment succeeds but persistence
fails (for example because a ruleset rejects the push), the workflow fails visibly. Fix the
permission and rerun that workflow before a later publication; otherwise that snapshot may
be absent from subsequent history. Do not delete the history branch unless intentionally
resetting the chart. Fetch, parse and schema errors fail the build rather than silently
discarding history.

## Claim lifecycle

Contributors search all pending and confirmed open `[Claim]` issues, then request one module
or half-open address range. Maintainers compare scopes and comment **Confirmed** only when
non-overlapping; the earliest non-overlapping request takes precedence. A whole module
overlaps all ranges in it. Contributors wait for confirmation, post weekly updates, link
their PR, then comment **Released** and close the issue when done or stepping away.
After seven days without an update, a maintainer may explicitly release and close it before
reassignment. Never treat an old open claim as automatically available.
