# The Discord bot

A Discord front for [the claim server](../../server/README.md). Helpers link their
claim-server account once with GitHub, press **Claim** to have the server pick a function for them,
manage what they hold with **My claims** (or `/claims`), and `/submit` their `.cpp` for the server to verify.
Claims, releases and matches are announced in the channel.

It runs on the same PC as the claim server and talks to it at `http://127.0.0.1:8780`.

## Set up once

1. **Make the bot.** On <https://discord.com/developers/applications>, click **New Application**,
   open **Bot** and **Reset Token**. Copy the token and keep it secret.
2. **Invite it.** Under **OAuth2 → URL Generator**, tick the scopes `bot` and `applications.commands`, then the
   permissions **View Channels**, **Send Messages**, **Attach Files**, **Read Message History** and
   **Pin Messages** (older servers: **Manage Messages**). Open the URL it gives you and pick your server.
3. **Install the library:** `python -m pip install -r scripts/discord_bot/requirements.txt`

## Run it

From the project's root, with the claim server running (`python -m server serve`):

```powershell
$env:DISCORD_TOKEN = "<the token>"
$env:DISCORD_GUILD_ID = "<your server's id>"   # optional: commands appear at once instead of within an hour
python -I scripts/discord_bot/bot.py
```

`ORAS_SERVER` points it at another claim server address.

Then, in the channel your helpers will use, type **`/setup`**. The bot posts and pins:

- **How to join & claim**: the setup and the claim loop,
- **Bot commands**: every button and command,
- **The claim panel**: the **Join**, **Claim** and **My claims** buttons, which keep working after the bot restarts.

The guide texts are in [guides.py](guides.py). After you edit them, run `/setup` again and unpin the old messages.

## Commands

| | |
|---|---|
| `/join` (Join button) | link Discord to a claim-server account (terms + GitHub approval, once; again if the saved key stops working) |
| `/claim [route] [amount] [where]` (Claim button) | claim one or a batch; the button opens a route + amount picker sized to the member's tier limit, and the server picks the functions |
| `/claims` (My claims button) | what you hold, minutes left, with **Packet** and **Give up** buttons |
| `/packet <where>` | the facts file for a claimed function |
| `/submit <file> [model]` | send a `.cpp` with one `//!` line; the server compiles and judges it |
| `/extend <where>` (Extend button in My claims) | renew a claim to its full length; allowed only in its last hour |
| `/giveup <where> [reason]` | release a claim |
| `/me` | tier, matches, limits |
| `/board` | leaderboard and progress |
| `/status` | is the claim server up |
| `/setup` | post and pin the guides and panel (needs Manage Messages) |

## Kept simple for now

- Each member's claim-server key is stored in plain text in `build/discord/members.json` (outside git),
  so anyone with access to this PC can read the keys. Encrypt it or move it once more people join.
- `/submit` sends the source straight to the server without a local `match.py` check first. Because a failed
  submission counts against the daily limit, the guide asks helpers to check on their own machine first.
- All the bot's requests come from one address (127.0.0.1), so they share the server's per-address
  rate limits. That is fine for a few people.
