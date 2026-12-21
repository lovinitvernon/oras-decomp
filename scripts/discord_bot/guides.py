"""The how-to messages the bot posts and pins (/setup). Each stays under Discord's 2000 characters."""

SITE_GUIDE = "https://lovinitvernon.github.io/oras-decomp/guide.html#start"

JOIN_AND_CLAIM = f"""\
## How to join & claim (ORAS decomp)

**Once: set up your machine**
1. Follow **CONTRIBUTING.md → Setup**: your **own** copy of Alpha Sapphire v1.4 and the compiler. Nobody sends you either.
2. Check it: `python -I scripts/doctor.py` — go on only when it says `READY`.

**Once: link your account**
3. Press **Join** on the claim panel below (or `/join`). Confirm the terms, open the GitHub link the bot shows you and enter the code. The bot remembers you after that.

**Every time**
4. Press **Claim**, pick a **route** (or leave it on Auto) and an **amount**, then press **Claim** again. The server finds the functions for you. No searching needed.
5. Get its facts: `/packet <where>` (class, header, leads, what others tried).
6. Read its code from your own copy: `python -I tools/match.py show <where>`
7. Write the source, then check it locally:
   `python -I tools/match.py check <file.cpp> <where> --sym <symbol>`
8. When it says `MATCH`, send it: `/submit` and attach your `.cpp`. The server re-compiles it and is the judge.
9. Won't finish it? **My claims** (or `/claims`) → **Give up** — it's free and helps the next person.

**Know this**
• New accounts start on **practice** functions (2 at a time); 5 verified matches unlock real work. Your tier sets how many you can hold: 5, then 20 at 25 matches, then 60 at 200.
• A claim lasts **2 h** (practice, local), **6 h** (economical) or **24 h** (advanced). Still working? Press **Extend** in **My claims** during its last hour.
• Only a byte-exact **MATCH** counts; failed submits count against a daily limit, so check locally first.
• **Nothing of the game leaves your machine** — no bytes, disassembly or decompiler output in sources, reasons or messages.

Full guide: {SITE_GUIDE}
"""

COMMANDS = """\
## Bot commands

**Buttons (on the claim panel)**
• **Join** — link your Discord to a claim-server account (GitHub approval, once).
• **Claim** — choose a route (Auto, Local, Economical, Advanced) and how many; the server auto-picks them and announces it here.
• **My claims** — what you hold and how many minutes are left.

**Slash commands**
• `/join` — same as the Join button.
• `/claim [route] [amount] [where]` — `route`: `local` (<256 B), `economical` (256–511 B), `advanced` (512 B+). `amount`: a batch, up to your tier's limit. `where`: one address like `0x00123456`. Leave all empty for one auto-picked function.
• `/claims` — every function you hold, time left, and **Packet** / **Give up** buttons (plus **Extend** in a claim's last hour).
• `/extend <where>` — renew a claim to its full length; allowed in its last hour.
• `/me` — your tier, matches, limits and current claims.
• `/packet <where>` — the facts file for a function you claimed.
• `/submit <file> [model]` — attach your `.cpp` (one `//!` line). The server verifies it; a match is announced.
• `/giveup <where> [reason]` — release a claim. Free.
• `/board` — leaderboard and progress.
• `/status` — is the claim server up?

Replies about your own account are only visible to you.
"""
