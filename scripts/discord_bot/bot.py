"""A Discord front for the claim server (server/README.md): join, claim, manage claims, submit.

  set DISCORD_TOKEN=...                 the bot's token (Discord developer portal)
  set ORAS_SERVER=http://127.0.0.1:8780 the claim server (default: this machine)
  set DISCORD_GUILD_ID=...              optional: your server's id, so slash commands appear at once
  python -I scripts/discord_bot/bot.py

Run `/setup` once in the channel helpers use: it posts and pins the how-to guides and the claim
panel (Join, Claim, My claims buttons).

Each member's claim-server key is kept in build/discord/members.json (outside git), linked to
their Discord id. This is the simple version for a small group: anyone who can run the bot's
machine can read those keys.
"""
import asyncio
import io
import json
import os
import re
import sys
import urllib.error
import urllib.request
from pathlib import Path

import discord
from discord import app_commands

sys.path.insert(0, str(Path(__file__).resolve().parent))
import guides  # noqa: E402

ROOT = Path(__file__).resolve().parents[2]
STATE = ROOT / "build" / "discord"
MEMBERS = STATE / "members.json"
SERVER = (os.environ.get("ORAS_SERVER") or "http://127.0.0.1:8780").rstrip("/")
LINE = re.compile(r"^[ \t]*(?://|/\*)![ \t]*(\S+)[ \t]+(\S+)((?:[ \t]+\w+=\S+)*)", re.M)
ROUTES = ["local", "economical", "advanced"]
MAX_SOURCE = 200_000


# ---- the claim server ----

class Refused(Exception):
    pass


class BadKey(Refused):
    """the server does not know the saved key: joining anywhere else replaced it"""

    def __init__(self):
        super().__init__("your saved key no longer works, most likely because you joined again somewhere else "
                         "(an account has one key at a time). Press **Join** or use `/join` to link again; "
                         "your claims and matches are kept")


def _call(path, doc=None, key=None, timeout=60):
    req = urllib.request.Request(SERVER + path, None if doc is None else json.dumps(doc).encode("utf-8"),
                                 {"Content-Type": "application/json"})
    if key:
        req.add_header("Authorization", "Bearer " + key)
    try:
        with urllib.request.urlopen(req, timeout=timeout) as r:
            return json.loads(r.read())
    except urllib.error.HTTPError as e:
        try:
            why = json.loads(e.read()).get("error")
        except ValueError:
            why = None
        if e.code == 401 and key:
            raise BadKey()
        if e.code == 429:
            raise Refused(f"too many requests right now; try again in {e.headers.get('Retry-After') or 10} s")
        raise Refused(why or f"{e.code} {e.reason}")
    except (urllib.error.URLError, TimeoutError, ConnectionError) as e:
        raise Refused(f"the claim server is not answering ({getattr(e, 'reason', e)}); it runs on the "
                      "maintainer's PC, try again later")


async def call(path, doc=None, key=None, timeout=60):
    return await asyncio.to_thread(_call, path, doc, key, timeout)


# ---- members: Discord id -> key ----

def load_members():
    return json.loads(MEMBERS.read_text(encoding="utf-8")) if MEMBERS.is_file() else {}


def save_member(uid, key, login):
    members = load_members()
    members[str(uid)] = {"key": key, "login": login}
    STATE.mkdir(parents=True, exist_ok=True)
    tmp = MEMBERS.with_suffix(".tmp")
    tmp.write_text(json.dumps(members, indent=2), encoding="utf-8")
    tmp.replace(MEMBERS)


def key_of(user):
    m = load_members().get(str(user.id))
    return m and m["key"]


NOT_JOINED = "You haven't linked an account yet. Press **Join** on the claim panel or use `/join`."


async def need_key(inter):
    key = key_of(inter.user)
    if not key:
        await reply(inter, NOT_JOINED)
    return key


async def reply(inter, text=None, **kw):
    kw.setdefault("ephemeral", True)
    if inter.response.is_done():
        return await inter.followup.send(text, **kw)
    return await inter.response.send_message(text, **kw)


async def announce(inter, text):
    """a public line in the channel the interaction came from; quietly skipped where not allowed"""
    try:
        await inter.channel.send(text, allowed_mentions=discord.AllowedMentions(users=[inter.user]))
    except (discord.HTTPException, AttributeError):
        pass


# ---- the actions, shared by buttons and commands ----

async def do_join(inter):
    key, again = key_of(inter.user), ""
    if key:
        await inter.response.defer(ephemeral=True, thinking=True)
        try:
            me = await call("/v1/whoami", {}, key)
            return await reply(inter, f"You're already linked as **{me['login']}**.")
        except BadKey:
            again = "Your saved key no longer works, so let's link you again.\n\n"
        except Refused as e:
            return await reply(inter, f"Couldn't check your link: {e}")
    await reply(inter, again + "Joining records two things under your GitHub login:\n"
                       "1. you accept the contributor terms (`server/TERMS.md`)\n"
                       "2. you work only from **your own copy** of the game, and nothing of it leaves your machine\n\n"
                       "An account has one key at a time: joining here stops the key `scripts/claim.py` or "
                       "another agent uses for it.",
                view=ConfirmJoin())


async def start_join(inter):
    await inter.response.defer(ephemeral=True, thinking=True)
    try:
        started = await call("/v1/join", {"accept_terms": True, "owns_copy": True})
    except Refused as e:
        return await reply(inter, f"Couldn't start joining: {e}")
    await reply(inter, f"Open **{started['verification_uri']}** and enter the code **`{started['user_code']}`**.\n"
                       "I'll tell you here when GitHub confirms (the code is good for a few minutes).")
    interval = started.get("interval", 5) + 1
    for _ in range(int(900 / interval)):
        await asyncio.sleep(interval)
        try:
            got = await call("/v1/join/poll", {"poll": started["poll"]})
        except Refused as e:
            if "too many" in str(e):
                continue
            return await reply(inter, f"Joining stopped: {e}. Press **Join** to try again.")
        if got.get("status") == "joined":
            save_member(inter.user.id, got["key"], got["login"])
            return await reply(inter, f"Linked as **{got['login']}**. Press **Claim** to get your first function "
                                      "(new accounts start on practice functions).")
        interval = got.get("interval", interval - 1) + 1
    await reply(inter, "The code expired. Press **Join** to try again.")


async def do_claim(inter, route=None, where=None, amount=1):
    key = await need_key(inter)
    if not key:
        return
    if not inter.response.is_done():
        await inter.response.defer(ephemeral=True, thinking=True)
    doc = {}
    if where:
        doc["where"] = where
    if route:
        doc["route"] = route
    if amount and amount > 1 and not where:
        doc["count"] = amount
    try:
        got = await call("/v1/claim", doc, key)
    except Refused as e:
        return await reply(inter, f"No claim: {e}")
    if not got.get("claimed"):
        return await reply(inter, "Nothing open for you right now.")
    if amount and amount > len(got["claimed"]):
        lines_note = f"\n(asked for {amount}, got {len(got['claimed'])}: your tier's claim limit or what's open)"
    else:
        lines_note = ""
    lines = [f"`{f['where']}`  {f['size']} B  ({f['band']}" + (f", {f['route']}" if f.get("route") else "")
             + f") — {hours(f.get('minutes', got['minutes']))}" for f in got["claimed"]]
    await reply(inter, "**Claimed:**\n{}\n\nNext: `python -I tools/match.py show {}` on your machine, then `/submit` "
                       "your `.cpp`. Need longer? **Extend** shows up in **My claims** in a claim's last hour."
                .format("\n".join(lines) + lines_note, got["claimed"][0]["where"]),
                view=ClaimActions([(f["where"], False) for f in got["claimed"]]))
    shown = ", ".join(f"`{f['where']}` ({f['size']} B)" for f in got["claimed"][:10])
    more = f" and {len(got['claimed']) - 10} more" if len(got["claimed"]) > 10 else ""
    await announce(inter, f"🔒 {inter.user.mention} claimed {shown}{more}")


def hours(minutes):
    return f"{minutes // 60} h" + (f" {minutes % 60} min" if minutes % 60 else "") if minutes >= 60 else f"{minutes} min"


async def do_claims(inter):
    key = await need_key(inter)
    if not key:
        return
    await inter.response.defer(ephemeral=True, thinking=True)
    try:
        me = await call("/v1/whoami", {}, key)
    except Refused as e:
        return await reply(inter, f"Couldn't read your claims: {e}")
    claims = me.get("claims") or []
    if not claims:
        return await reply(inter, "You hold no claims. Press **Claim** to get one.")
    text = "**Your claims**\n" + "\n".join(f"`{c['where']}` — {hours(c['minutes_left'])} left"
                                            + (" — can extend now" if c.get("may_extend") else "") for c in claims)
    if len(claims) > 8:
        text += f"\n(buttons for the first 8; use `/packet`, `/extend`, `/giveup` for the rest)"
    await reply(inter, text, view=ClaimActions([(c["where"], c.get("may_extend")) for c in claims]))


async def do_extend(inter, where):
    key = await need_key(inter)
    if not key:
        return
    await inter.response.defer(ephemeral=True, thinking=True)
    try:
        got = await call("/v1/extend", {"where": where}, key)
    except Refused as e:
        return await reply(inter, f"Couldn't extend `{where}`: {e}")
    await reply(inter, f"Extended `{where}` — yours for another {hours(got['minutes'])}.")


async def do_packet(inter, where):
    key = await need_key(inter)
    if not key:
        return
    await inter.response.defer(ephemeral=True, thinking=True)
    try:
        got = await call("/v1/packet", {"where": where}, key)
    except Refused as e:
        return await reply(inter, f"No packet for `{where}`: {e}")
    data = json.dumps(got, indent=2).encode("utf-8")
    await reply(inter, f"Packet for `{where}`:", file=discord.File(io.BytesIO(data), f"packet-{where}.json"))


async def do_giveup(inter, where, reason=None):
    key = await need_key(inter)
    if not key:
        return
    await inter.response.defer(ephemeral=True, thinking=True)
    doc = {"where": where}
    if reason:
        doc["reason"] = reason
    try:
        await call("/v1/giveup", doc, key)
    except Refused as e:
        return await reply(inter, f"Couldn't give up `{where}`: {e}")
    await reply(inter, f"Released `{where}`. Thanks — giving up is free.")
    await announce(inter, f"🔓 {inter.user.mention} released `{where}`")


# ---- views ----

class ConfirmJoin(discord.ui.View):
    def __init__(self):
        super().__init__(timeout=300)

    @discord.ui.button(label="I confirm both", style=discord.ButtonStyle.success)
    async def yes(self, inter, button):
        self.stop()
        await start_join(inter)

    @discord.ui.button(label="Cancel", style=discord.ButtonStyle.secondary)
    async def no(self, inter, button):
        self.stop()
        await inter.response.edit_message(content="Not joined.", view=None)


class GiveUpReason(discord.ui.Modal, title="Give up a claim"):
    reason = discord.ui.TextInput(label="Why? (in words, no game code)", required=False, max_length=400,
                                  style=discord.TextStyle.paragraph,
                                  placeholder="e.g. the loop counter is kept in the wrong register")

    def __init__(self, where):
        super().__init__()
        self.where = where

    async def on_submit(self, inter):
        await do_giveup(inter, self.where, str(self.reason) or None)


class ClaimActions(discord.ui.View):
    """Packet, Give up and (in a claim's last hour) Extend buttons, for up to 8 claims: Discord allows 25."""

    def __init__(self, claims):
        super().__init__(timeout=900)
        for where, may_extend in claims[:8]:
            if may_extend:
                self.add_item(self._button(f"Extend {where}", discord.ButtonStyle.success,
                                           lambda i, w=where: do_extend(i, w)))
            self.add_item(self._button(f"Packet {where}", discord.ButtonStyle.primary,
                                       lambda i, w=where: do_packet(i, w)))
            self.add_item(self._button(f"Give up {where}", discord.ButtonStyle.danger,
                                       lambda i, w=where: i.response.send_modal(GiveUpReason(w))))

    @staticmethod
    def _button(label, style, action):
        b = discord.ui.Button(label=label[:80], style=style)

        async def cb(inter):
            await action(inter)
        b.callback = cb
        return b


ROUTE_OPTIONS = [("Auto (best open one)", "auto", "the server picks for you"),
                 ("Local", "local", "under 256 B: your own AI - 2 h claims"),
                 ("Economical", "economical", "256-511 B: low-cost AIs - 6 h claims"),
                 ("Advanced", "advanced", "512 B and up: top AIs, hard ones - 24 h claims")]


async def open_picker(inter):
    """the Claim button: a private picker for route and amount, sized to the member's room"""
    key = await need_key(inter)
    if not key:
        return
    await inter.response.defer(ephemeral=True, thinking=True)
    try:
        me = await call("/v1/whoami", {}, key)
    except Refused as e:
        return await reply(inter, f"Couldn't read your account: {e}")
    held = len(me.get("claims") or [])
    room = me["limits"]["claims"] - held
    if room <= 0:
        return await reply(inter, f"You hold {held} claims, your tier's limit. Submit or give one up first.",
                           view=ClaimActions([(c["where"], c.get("may_extend")) for c in me["claims"]]))
    practice = me["tier"] == 0
    text = (f"**Claim** — tier {me['tier']}, you can take **{room}** more "
            f"(holding {held} of {me['limits']['claims']}).\n")
    text += ("You're on **practice** functions until 5 verified matches, so the route doesn't matter yet."
             if practice else "Pick a route and an amount, then press **Claim**.")
    await reply(inter, text, view=ClaimPicker(room, practice))


class ClaimPicker(discord.ui.View):
    def __init__(self, room, practice):
        super().__init__(timeout=600)
        self.route, self.amount = None, 1
        if not practice:
            pick_route = discord.ui.Select(placeholder="Route: Auto (best open one)", row=0, options=[
                discord.SelectOption(label=l, value=v, description=d, default=(v == "auto"))
                for l, v, d in ROUTE_OPTIONS])

            async def on_route(inter):
                self.route = None if pick_route.values[0] == "auto" else pick_route.values[0]
                await inter.response.defer()
            pick_route.callback = on_route
            self.add_item(pick_route)
        amounts = list(range(1, min(room, 25) + 1))
        if len(amounts) == 25 and room > 25:
            amounts = list(range(1, 21)) + [25, 30, 40, 50, 60][:5]
            amounts = [a for a in amounts if a <= room][:25]
        pick_amount = discord.ui.Select(placeholder="Amount: 1", row=1, options=[
            discord.SelectOption(label=f"{a} function" + ("s" if a > 1 else ""), value=str(a), default=(a == 1))
            for a in amounts])

        async def on_amount(inter):
            self.amount = int(pick_amount.values[0])
            await inter.response.defer()
        pick_amount.callback = on_amount
        self.add_item(pick_amount)

    @discord.ui.button(label="Claim", style=discord.ButtonStyle.success, emoji="🎯", row=2)
    async def go(self, inter, button):
        self.stop()
        await inter.response.edit_message(content="Claiming…", view=None)
        await do_claim(inter, self.route, None, self.amount)


class ClaimPanel(discord.ui.View):
    """The pinned panel; persistent, so its buttons work after the bot restarts."""

    def __init__(self):
        super().__init__(timeout=None)

    @discord.ui.button(label="Join", style=discord.ButtonStyle.secondary, custom_id="oras:join", emoji="🔗")
    async def join(self, inter, button):
        await do_join(inter)

    @discord.ui.button(label="Claim", style=discord.ButtonStyle.success, custom_id="oras:claim", emoji="🎯")
    async def claim(self, inter, button):
        await open_picker(inter)

    @discord.ui.button(label="My claims", style=discord.ButtonStyle.primary, custom_id="oras:claims", emoji="📋")
    async def claims(self, inter, button):
        await do_claims(inter)


# ---- the bot ----

class Bot(discord.Client):
    def __init__(self):
        super().__init__(intents=discord.Intents.default())
        self.tree = app_commands.CommandTree(self)

    async def setup_hook(self):
        self.add_view(ClaimPanel())
        guild = os.environ.get("DISCORD_GUILD_ID")
        if guild:
            g = discord.Object(id=int(guild))
            self.tree.copy_global_to(guild=g)
            await self.tree.sync(guild=g)
            # a run without DISCORD_GUILD_ID registered them everywhere too: Discord then lists each twice
            self.tree.clear_commands(guild=None)
            await self.tree.sync()
        else:
            await self.tree.sync()

    async def on_ready(self):
        print(f"logged in as {self.user}; claim server {SERVER}")


bot = Bot()


@bot.tree.command(description="Link your Discord to a claim-server account (GitHub approval, once)")
async def join(inter: discord.Interaction):
    await do_join(inter)


@bot.tree.command(description="Claim a function; leave everything empty and the server picks the best one")
@app_commands.describe(route="local <256 B, economical 256-511 B, advanced 512 B+ (empty: the server picks)",
                       amount="how many functions to claim at once (capped by your tier)",
                       where="one function's address, like 0x00123456")
@app_commands.choices(route=[app_commands.Choice(name=r, value=r) for r in ROUTES])
async def claim(inter: discord.Interaction, route: app_commands.Choice[str] | None = None,
                amount: app_commands.Range[int, 1, 300] = 1, where: str | None = None):
    await do_claim(inter, route.value if route else None, where, amount)


@bot.tree.command(description="Your claims, with buttons to get a packet or give one up")
async def claims(inter: discord.Interaction):
    await do_claims(inter)


@bot.tree.command(description="Your tier, matches, limits and claims")
async def me(inter: discord.Interaction):
    key = await need_key(inter)
    if not key:
        return
    await inter.response.defer(ephemeral=True, thinking=True)
    try:
        m = await call("/v1/whoami", {}, key)
    except Refused as e:
        return await reply(inter, f"Couldn't read your account: {e}")
    lim = m["limits"]
    await reply(inter, f"**{m['login']}** — tier {m['tier']}, {m['matches']} matches ({m['bytes']} B), "
                       f"{m['practice']} practice, {m['strikes']} strikes\n"
                       f"Limits: {lim['claims']} claims held, {lim['submissions_a_day']} submissions a day, "
                       f"{lim['failed_a_day']} failed a day\nClaims: {len(m.get('claims') or [])}")


@bot.tree.command(description="The facts file for a function you claimed")
async def packet(inter: discord.Interaction, where: str):
    await do_packet(inter, where)


@bot.tree.command(description="Renew a claim to its full length (allowed in its last hour)")
async def extend(inter: discord.Interaction, where: str):
    await do_extend(inter, where)


@bot.tree.command(description="Release a claim (free)")
async def giveup(inter: discord.Interaction, where: str, reason: str | None = None):
    await do_giveup(inter, where, reason)


@bot.tree.command(description="Send your .cpp (one //! line); the server verifies it")
@app_commands.describe(file="your source file", model="the AI model you used, if any")
async def submit(inter: discord.Interaction, file: discord.Attachment, model: str | None = None):
    key = await need_key(inter)
    if not key:
        return
    if file.size > MAX_SOURCE:
        return await reply(inter, "That file is too big for one function.")
    await inter.response.defer(ephemeral=True, thinking=True)
    try:
        text = (await file.read()).decode("utf-8")
    except UnicodeDecodeError:
        return await reply(inter, "That file isn't UTF-8 text.")
    found = LINE.findall(text)
    if len(found) != 1:
        return await reply(inter, f"The source needs exactly one `//! <where> <symbol>` line; it has {len(found)}.")
    if "```" in text:
        return await reply(inter, "A source with ``` in it can't be sent.")
    where = found[0][0]
    name = re.sub(r"[^\w.-]", "_", file.filename) or "source.cpp"
    answer = f"```cpp\n// file: src/main/unsorted/{name}\n{text if text.endswith(chr(10)) else text + chr(10)}```\n"
    doc = {"where": where, "answer": answer}
    if model:
        doc["model"] = model
    try:
        got = await call("/v1/submit", doc, key, timeout=600)
    except Refused as e:
        return await reply(inter, f"Not accepted: {e}")
    status = got["status"]
    extra = (f"\n{got['note']}" if got.get("note") else "") + \
            (f"\n🎉 Promoted to tier {got['promoted_to']}!" if got.get("promoted_to") else "")
    await reply(inter, f"`{where}`: **{status.upper()}**{extra}")
    if status == "match":
        await announce(inter, f"✅ {inter.user.mention} matched `{where}`!"
                              + (f" Now tier {got['promoted_to']}." if got.get("promoted_to") else ""))


@bot.tree.command(description="Leaderboard and progress")
async def board(inter: discord.Interaction):
    await inter.response.defer(thinking=True)
    try:
        b = await call("/v1/scoreboard")
    except Refused as e:
        return await reply(inter, str(e))
    led = b["ledger"]
    pct = 100 * led["matched_bytes"] / led["total_bytes"] if led["total_bytes"] else 0
    top = "\n".join(f"{i}. **{r['login']}** — {r['matches']} matches, {r['bytes']} B (tier {r['tier']})"
                    for i, r in enumerate(b["leaderboard"][:10], 1)) or "Nobody yet — be the first!"
    await inter.followup.send(f"**ORAS decomp** — {pct:.2f}% matched ({led['matched_bytes']:,} of "
                              f"{led['total_bytes']:,} B), {led['open_functions']:,} functions open, "
                              f"{b['claims_now']} claimed now, {b['contributors']} contributors\n\n{top}")


@bot.tree.command(description="Is the claim server up?")
async def status(inter: discord.Interaction):
    try:
        await call("/healthz", timeout=10)
        await reply(inter, "🟢 The claim server is up.", ephemeral=False)
    except Refused as e:
        await reply(inter, f"🔴 {e}", ephemeral=False)


@bot.tree.command(description="Post and pin the how-to guides and the claim panel in this channel")
@app_commands.default_permissions(manage_messages=True)
@app_commands.guild_only()
async def setup(inter: discord.Interaction):
    await inter.response.defer(ephemeral=True, thinking=True)
    ch = inter.channel
    try:
        for text in (guides.JOIN_AND_CLAIM, guides.COMMANDS):
            await (await ch.send(text, suppress_embeds=True)).pin()
        panel = await ch.send("## Claim panel\n**Join** once to link your account, then **Claim** and the "
                              "server picks a function for you. **My claims** to see or release what you hold.",
                              view=ClaimPanel())
        await panel.pin()
    except discord.Forbidden:
        return await reply(inter, "I need **Send Messages** and **Pin Messages** (Manage Messages) in this channel.")
    await reply(inter, "Posted and pinned the guides and the claim panel.")


def main():
    token = os.environ.get("DISCORD_TOKEN")
    if not token:
        raise SystemExit("set DISCORD_TOKEN to the bot's token first (see scripts/discord_bot/README.md)")
    bot.run(token)


if __name__ == "__main__":
    main()
