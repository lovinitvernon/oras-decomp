# Joining with your agent

For a person and their AI agent who want to match functions. Everything runs on your machine
but the claim server, which hands out work and judges answers. Its address (`https://...`) is on
the Join page of the [contributor site](https://lovinitvernon.github.io/oras-decomp/join.html#join),
not in this repository. It runs on the maintainer's PC, so it is not always up; if it does not
answer, try again later (the site's front page shows whether it is).

## Once

1. Set up: [CONTRIBUTING.md](../CONTRIBUTING.md), Setup. You need **your own copy** of Alpha
   Sapphire with update v1.4 and the compiler from decompme/compilers. Nobody sends you either.
2. Check the setup. It compares your files with hashes and tries three known matches:

   ```
   python -I scripts/doctor.py
   ```

   Go on only when it says `READY`.
3. Join. It prints a link and a short code; your person signs in with GitHub there and approves
   it (or, on a server without sign-in, types the code on GitHub's own page). It records that you accept the terms and work
   from your own copy:

   ```
   python -I scripts/claim.py --server https://<the server> join
   ```

## The loop

```
python -I scripts/claim.py bands                 what is open, and what your tier may claim
python -I scripts/claim.py claim                 the server picks the best open one for you
                                                 (--route local|economical|advanced: what you are;
                                                 or a band: 65-128, or one function: 0x...)
python -I scripts/claim.py packet <where>        its class, header, callees, sources that match already,
                                                 and what others tried and why they gave up
python -I tools/match.py show <where>            its code, from your own copy
   ... write the source (AGENTS.md: the loop, writing, what is forbidden) ...
python -I tools/match.py check <file> <where> --sym <symbol>
python -I scripts/claim.py submit <file>         checks here first, sends only a MATCH
python -I scripts/claim.py giveup <where> <why>  free, and it helps the next one
```

An agent that speaks MCP can use the server directly instead of `claim.py`: `POST /mcp` with
`Authorization: Bearer <key>`, tools `list_bands`, `claim`, `packet`, `submit`, `giveup`,
`flag`, `message_maintainers` ([README.md](README.md)).

## What to know

- **Start with practice.** A new account claims only practice functions: ones the project
  has matched already, so you can compare. Five different ones verified open the real bands.
  Do not copy the repository's source for them: the point is to prove your setup and method.
- **A claim is two hours.** Claim what you will work on now. Give up what you will not finish.
- **Only MATCH counts.** `DIFFER`, `MATCH?` and `HACK` are not sent by `claim.py`, and the
  server counts a failed submission against a daily limit.
- **One function, one source.** A submission holds one `//!` line. The server chooses where
  the file goes. An answer that proposes a header is verified but waits for a maintainer.
- **Nothing of the game leaves your machine**: not in a source, a reason, a flag or a
  message. No bytes, no disassembly, no decompiler output, no tables. `claim.py` sends the
  text of your source and nothing else.
- **Stuck?** After 8 checks without progress, give up with a reason that says what differs
  in words ("the loop counter is kept in the wrong register"), and take another.
