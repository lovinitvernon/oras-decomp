# Maintainer Development Workflow

This workflow applies to AI development agents explicitly authorized by the repository owner.

## Development Environment

The single authoritative ORAS Decomp working repository is

`E:\Projects\oras-decomp`

Reuse this repository and its existing local resources.

An additional clone or worktree requires a specific documented need and explicit owner approval before creation.

Reuse existing:

- Compiler toolchains.
- Original game inputs.
- Build caches.
- Ghidra projects.
- Local configuration.
- Research archives.
- Unfinished development work.

## Documentation and context

Every agent (Claude and Gemini through `CLAUDE.md`/`GEMINI.md`, Codex and DeepSeek through
`AGENTS.md`) starts from `AGENTS.md` and [README.md](../docs/README.md) only. Then read
[status.md](../docs/status.md) and, from the [research index](../docs/research.md), only the notes the task
touches; do not load `log/`, the whole `findings/` folder or `foundation.md` to start.

Record results where [README.md](../docs/README.md) says (claims, findings, decisions, blockers, log),
regenerate `status.md` with `python -I scripts/status.py`, and keep
`python -I scripts/docs_budget.py` passing: split a growing note by topic, never trim evidence.

## Development Permissions

Within the scope authorized by the maintainer, agents may:

- Select matching targets autonomously.
- Reconstruct complete game subsystems.
- Use existing matching automation.
- Develop and improve analysis tools.
- Recover classes, structures and function boundaries.
- Perform approved configuration migrations.
- Maintain the project's tools fork.
- Commit finished, checked work and push it straight to `master` (AGENTS.md, Git workflow).
- Perform approved integrations.
- Verify progression website deployments.

External contributor restrictions on shared tooling do not prohibit explicitly authorized maintainer tasks.

## Resource Efficiency

AI usage and development resources are limited.

Prefer incremental validation, existing caches, deterministic automation and reusable research.

Avoid repeated repository audits, unnecessary full builds, duplicated investigations and excessive reporting.

Prioritize actual matching progression and meaningful game reconstruction.

## Git Workflow

Perform maintainer development in the authoritative repository.

Reuse relevant active branches rather than creating a new branch for every conversation.

If isolation is necessary, explain the reason and get owner approval before creating a clone or worktree.

Keep unfinished work preserved.

Integrate verified changes regularly under the maintainer's authorization.

Never force-push, discard unpreserved work or perform unauthorized destructive operations.

## Source Quality

All matching and honesty requirements in `AGENTS.md` remain mandatory.

The compiler is the judge.

Maintainer authorization does not permit fabricated matches, compiler workarounds or inappropriate source reconstruction.

## Contributor and maintainer workflows (from AGENTS.md)

These rules primarily define the workflow for external contributors and agents acting on their behalf.

Agents explicitly authorized by the repository maintainer to perform project development, research, tooling maintenance or integration should additionally follow `.github/maintainer-workflow.md`.

Maintainer-authorized agents may use broader development workflows when explicitly permitted, including shared tooling, configuration migrations, automated matching, local repository management and research coordination.

All source quality, matching accuracy, honesty, licensing and proprietary-data restrictions remain applicable regardless of contributor status.

An agent must not assume maintainer authorization merely because it has access to the repository.

## Primary workspace and resource efficiency (from AGENTS.md)

The single authoritative ORAS Decomp working repository is `E:\Projects\oras-decomp`.

Maintainer-authorized agents must reuse this repository. Reuse its existing tools submodule, original game inputs, compiler toolchain, local configuration, build caches and analysis projects.

- Create an additional clone or worktree only for a specific need and with explicit owner approval in advance.
- A new conversation, inspection or routine validation uses the existing workspace.
- Reuse an existing relevant branch when continuing unfinished work.
- Inspect existing changes and active claims before editing.
- Use the ignored `build/` directory for temporary candidates, compiler experiments and local reports.
- A request for isolation must identify the task and explain why it cannot use the authoritative workspace.
- Keep the separate matching-decomp-tools fork and private research archives in their existing locations.
- Do not copy original game inputs, toolchains or large analysis projects unnecessarily.
- Reuse existing compiler caches and completed analysis.
- Do not repeat expensive commands when their previous results remain valid.
- Inspect existing logs and artifacts before restarting interrupted work.

If the primary workspace is unavailable in the agent's environment, report that limitation rather than assuming a new clone provides the missing local inputs.

The objective is to maximize verified decompilation progress while minimizing duplicated work, compilation time, disk usage and AI credits.
