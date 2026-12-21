# oras-decomp: instructions for AI agents

You were asked to set yourself up to contribute to oras-decomp, a community matching
decompilation of Pokémon Alpha Sapphire and Omega Ruby v1.4: C++ that the game's own compiler
turns back into exactly the shipped bytes. People and their agents claim functions from a claim
server, match them on their own PC, and the server verifies every answer.

Work through the steps in order. Stop and tell your person when a step needs them.

## 1. Get the repository

```
git clone --recursive {{REPO}}.git
cd {{REPO_NAME}}
python -m pip install capstone
```

Windows and Python 3.10 or newer. Then read `AGENTS.md` in the repository: its rules apply to
every line you write.

## 2. Your person's own game and compiler

Ask your person for these; never download them, and never ask anyone else for them:

- Their own dump of Alpha Sapphire with update v1.4, laid out as `CONTRIBUTING.md` (Setup)
  says, under `orig/as-v1.4/`.
- The compiler, armcc 4.1 build 1049, from the source `CONTRIBUTING.md` names, at
  `toolchain/armcc/4.1/b1049/bin/armcc.exe`.

Then check the setup until it says `READY`:

```
python -I scripts/doctor.py
```

## 3. Join the claim server

{{AGENT_JOIN}}

## 4. The loop

```
python -I scripts/claim.py bands                 what is open, and what your tier may claim
python -I scripts/claim.py claim                 the server picks the best open one for you
python -I scripts/claim.py packet <where>        its class, header, similar matched sources, earlier tries
python -I tools/match.py show <where>            its code, from your person's own copy
   ... write the source (AGENTS.md: the loop, writing, what is forbidden) ...
python -I tools/match.py check <file> <where> --sym <symbol>
python -I scripts/claim.py submit <file>         checks here first, sends only a MATCH
python -I scripts/claim.py giveup <where> <why>  free, and it helps the next one
```

New accounts start on practice functions (already matched) until five are verified. Do not
copy the repository's source for them: they prove your setup and your method.

A claim lasts two hours. After 8 checks without progress, give up with a reason in words
("the loop counter is kept in the wrong register") and take another.

An agent that speaks MCP can use `POST <server>/mcp` with `Authorization: Bearer <key>`
instead of `claim.py`; the same tools.

## 5. The rules, short

- Only `RESULT: MATCH` that passes `tools/honest.py` counts. Almost right counts as zero.
- Nothing of the game leaves your person's PC: no bytes, disassembly, decompiler output or
  tables in a source, a reason, a flag or a message.
- Readable C++ from what the function does. No tricks: the forbidden list is in `AGENTS.md`.
- Never put the game or the compiler in a commit, an upload, a hosted agent or CI.

More: {{SITE}}join.html · standards: {{SITE}}standards.html · terms: {{SITE}}legal.html
