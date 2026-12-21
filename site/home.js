"use strict";
// The front page's live part: the claim server's status and its top contributors
// (GET /v1/stats). Without a public server, or when it does not answer, it says so.

const homeStatus = document.querySelector("#service");
const HOME_SERVER = (homeStatus?.dataset.server || "").replace(/\/+$/, "");
const homeFmt = n => Number.isFinite(n) ? Math.round(n).toLocaleString() : "–";

function homeCell(text, cls) {
  const td = document.createElement("td");
  if (cls) td.className = cls;
  td.textContent = text;
  return td;
}

function homePill(kind, label, text) {
  const pill = document.createElement("span");
  pill.className = `pill pill-${kind}`;
  pill.textContent = label;
  homeStatus.replaceChildren(pill, " ", text);
}

function homeTop(list, empty) {
  const body = document.querySelector("#top tbody");
  body.replaceChildren();
  if (!list.length) {
    const tr = document.createElement("tr");
    const td = homeCell(empty, "empty");
    td.colSpan = 4;
    tr.append(td);
    body.append(tr);
    return;
  }
  list.slice(0, 8).forEach((u, i) => {
    const tr = document.createElement("tr");
    tr.append(homeCell(String(i + 1), "rank"), homeCell(u.login), homeCell(`${homeFmt(u.bytes)} B`), homeCell(homeFmt(u.matches)));
    body.append(tr);
  });
}

async function homeLoad() {
  if (!homeStatus) return;
  if (!HOME_SERVER) {
    homePill("off", "not public", "The claim server has no public address right now.");
    homeTop([], "Not public right now.");
    return;
  }
  try {
    const ctl = new AbortController();
    const timer = setTimeout(() => ctl.abort(), 10000);
    const r = await fetch(`${HOME_SERVER}/v1/stats`, { signal: ctl.signal, mode: "cors", cache: "no-cache" });
    clearTimeout(timer);
    if (!r.ok) throw new Error(`HTTP ${r.status}`);
    const s = await r.json();
    const up = s.service?.verify_host;
    homePill(up ? "up" : "warn", up ? "live" : "no verify host",
      up ? "The claim server is up and verifying submissions." : "The claim server answers but is not verifying now.");
    document.querySelector("#service-line").textContent =
      `${homeFmt(s.ledger?.open_functions)} open functions · ${homeFmt(s.claims_now)} claimed now · ` +
      `${homeFmt(s.contributors)} ${s.contributors === 1 ? "contributor" : "contributors"}`;
    homeTop(s.leaderboard || [], "No verified matches through the server yet. Be the first.");
  } catch (e) {
    homePill("down", "offline", "The claim server is not answering right now (it runs on a volunteer's PC); try again later.");
    homeTop([], "Shown when the claim server is up.");
  }
}

homeLoad();
