"use strict";
// The live board: the claim server's public numbers (GET /v1/stats) and the deployment
// history. Nothing is estimated or filled in: a section without data says so.

const statusEl = document.querySelector("#service");
const SERVER = (statusEl?.dataset.server || "").replace(/\/+$/, "");
const fmt = n => Number.isFinite(n) ? Math.round(n).toLocaleString() : "–";
const pct = r => Number.isFinite(r) ? `${(100 * r).toFixed(1)} %` : "–";
const day = t => new Date(t * 1000).toISOString().slice(0, 10);
const ago = t => {
  if (!Number.isFinite(t)) return "never";
  const s = Date.now() / 1000 - t;
  if (s < 90) return "just now";
  if (s < 5400) return `${Math.round(s / 60)} min ago`;
  if (s < 129600) return `${Math.round(s / 3600)} h ago`;
  return `${Math.round(s / 86400)} days ago`;
};

function el(name, attrs = {}, ...children) {
  const e = document.createElement(name);
  for (const [k, v] of Object.entries(attrs)) e.setAttribute(k, v);
  for (const c of children) e.append(c instanceof Node ? c : document.createTextNode(String(c)));
  return e;
}
function svg(name, attrs = {}, text) {
  const e = document.createElementNS("http://www.w3.org/2000/svg", name);
  for (const [k, v] of Object.entries(attrs)) e.setAttribute(k, v);
  if (text !== undefined) e.textContent = text;
  return e;
}
function rows(table, list, cells, empty) {
  const body = document.querySelector(`${table} tbody`);
  if (!body) return;
  body.replaceChildren();
  if (!list.length) {
    const n = document.querySelector(`${table} thead tr`).children.length;
    body.append(el("tr", {}, el("td", { colspan: n, class: "empty" }, empty)));
    return;
  }
  for (const [i, item] of list.entries()) body.append(el("tr", {}, ...cells(item, i).map(c => el("td", {}, c))));
}
function setStatus(kind, label, text) {
  statusEl?.replaceChildren(el("span", { class: `pill pill-${kind}` }, label), " ", text);
}

// the functions' names, from the project when the site was built: {proven: {place: name}, guess: {...}}
let names = null;
function called(place) {
  const proven = names?.proven?.[place], name = proven || names?.guess?.[place];
  if (!name) return place;
  return el("span", {}, el("span", { class: "fn-name" }, ...name.split(/(?<=::)/).flatMap(p => [el("wbr"), p])), ...(proven ? [] : [" ", el("small", { class: "guess" }, "guess")]),
    el("small", { class: "fn-place" }, place));
}

// where a verified match is on its way into the project
const STATES = { waiting: "verified", integrated: "checked twice, being merged", held: "verified, a person looks at it",
  project: "in the project" };

function service(s) {
  const facts = document.querySelector("#service-facts");
  if (!facts) return;
  const svc = s.service || {};
  const up = svc.verify_host;
  setStatus(up ? "up" : "warn", up ? "verifying" : "no verify host",
    up ? "The claim server is up and compiles every submission." :
      "The claim server answers but is not verifying submissions now.");
  const items = [
    ["Open functions", fmt(s.ledger?.open_functions)],
    ["Held now by helpers", fmt(s.claims_now)],
    ["Held now by the maintainer's agents", fmt(s.claims_by_project)],
    ["Contributors", fmt(s.contributors)],
    ["Submissions, last hour", fmt(svc.submissions_last_hour)],
    ["Last verified match", ago(svc.last_verified_match)],
    ["Verified, not in the totals yet", `${fmt(s.fresh?.functions)} (${fmt(s.fresh?.bytes)} B)`],
    ["Almost done", fmt(s.topics?.almost_done?.functions)],
  ];
  facts.replaceChildren(...items.map(([k, v]) => el("div", {}, el("dt", {}, k), el("dd", {}, v))));
  facts.hidden = false;
}

// who matched what: credits.json, counted from the project's history when the site was built,
// plus what the claim server verified since (s.fresh). without it, the server's own numbers only
let credits = null;
const modelName = m => { const n = String(m || "").trim().toLowerCase().replace(/[\s._]+/g, "-"); return ["", "unknown", "not-recorded"].includes(n) ? "not recorded" : n; };
function together(key, field, s, name = x => x) {
  const got = new Map();
  for (const r of [...(credits?.[key] || []), ...(s.fresh?.[key] || [])]) {
    const k = name(r[field]), v = got.get(k) || { functions: 0, bytes: 0 };
    v.functions += r.functions; v.bytes += r.bytes;
    got.set(k, v);
  }
  return [...got].map(([k, v]) => ({ [field]: k, ...v }));
}
function people(s) {
  const tier = Object.fromEntries((s.leaderboard || []).map(u => [u.login, u.tier]));
  const board = credits ? together("by_login", "login", s) :
    (s.leaderboard || []).map(u => ({ login: u.login, functions: u.matches, bytes: u.bytes }));
  board.sort((a, b) => b.bytes - a.bytes);
  rows("#board", board, (u, i) => [i + 1, u.login, `${fmt(u.bytes)} B`, fmt(u.functions), tier[u.login] ?? "–"], "No matches yet.");
  const sent = Object.fromEntries((s.by_model || []).map(m => [modelName(m.model), m]));
  const models = credits ? together("by_model", "model", s, modelName) :
    (s.by_model || []).map(m => ({ model: m.model, functions: m.matches, bytes: m.bytes }));
  models.sort((a, b) => b.bytes - a.bytes);
  rows("#models", models, m => [m.model, `${fmt(m.bytes)} B`, fmt(m.functions), m.functions ? `${fmt(m.bytes / m.functions)} B` : "–",
    fmt(sent[modelName(m.model)]?.submissions), pct(sent[modelName(m.model)]?.rate)], "No matches yet.");
  daily(credits ? together("by_day", "day", s).sort((a, b) => a.day < b.day ? -1 : 1) :
    (s.by_day || []).map(d => ({ day: d.day, functions: d.matches, bytes: d.bytes })).reverse());
  rows("#batches", credits?.batches || [], b => [el("time", { datetime: new Date(b.time * 1000).toISOString(), title: day(b.time) }, ago(b.time)),
    b.login, b.model, fmt(b.functions), `${fmt(b.bytes)} B`], "Not counted yet.");
}

function daily(data) {
  const box = document.querySelector("#daily");
  if (!box) return;
  data = data.filter(d => d.functions).slice(-60);
  if (!data.length) { box.replaceChildren(el("p", { class: "empty" }, "No matches yet.")); return; }
  const W = 460, H = 200, L = 52, B = 168, T = 18;
  const maxB = Math.max(1, ...data.map(d => d.bytes));
  const bw = Math.min(28, (W - L - 8) / Math.max(data.length, 14));   // a few days stay narrow bars
  const g = svg("svg", { viewBox: `0 0 ${W} ${H}`, role: "img", "aria-label": "Matched bytes per day" });
  g.append(svg("title", {}, "Matched bytes per day"));
  g.append(svg("desc", {}, data.map(d => `${d.day}: ${d.bytes} bytes, ${d.functions} functions`).join("; ")));
  g.append(svg("path", { d: `M${L} ${T}V${B}H${W - 4}`, class: "axis", fill: "none" }));
  g.append(svg("text", { x: L - 6, y: B + 4, "text-anchor": "end" }, "0"));
  g.append(svg("text", { x: L - 6, y: T + 4, "text-anchor": "end" }, `${fmt(maxB)} B`));
  data.forEach((d, i) => {
    const h = (B - T) * d.bytes / maxB;
    const r = svg("rect", { x: L + i * bw + 1, y: B - h, width: Math.max(1, bw - 2), height: h, class: "bar" });
    r.append(svg("title", {}, `${d.day}: ${fmt(d.bytes)} B in ${fmt(d.functions)} functions`));
    g.append(r);
  });
  g.append(svg("text", { x: L, y: B + 18 }, data[0].day));
  if (data.length > 1) g.append(svg("text", { x: Math.max(L + 150, L + data.length * bw), y: B + 18, "text-anchor": "end" }, data.at(-1).day));
  box.replaceChildren(g);
}

function routes(list) {
  const box = document.querySelector("#routes");
  if (!box) return;
  const order = ["automation", "local", "economical", "advanced"];
  const by = Object.fromEntries(order.map(r => [r, { functions: 0, bytes: 0, free: 0, with_lead: 0 }]));
  for (const c of list) for (const k of ["functions", "bytes", "free", "with_lead"]) by[c.route][k] += c[k];
  const total = Math.max(1, order.reduce((a, r) => a + by[r].bytes, 0));
  const bar = el("div", { class: "stack", role: "img", "aria-label": order.map(r => `${r}: ${fmt(by[r].bytes)} bytes`).join(", ") });
  for (const r of order) if (by[r].bytes) bar.append(el("span", { class: `seg seg-${r}`, style: `width:${100 * by[r].bytes / total}%` }));
  const cards = order.map(r => el("article", { class: `route route-${r}` },
    el("h3", {}, r), el("strong", {}, `${fmt(by[r].bytes)} B`),
    el("p", {}, `${fmt(by[r].functions)} functions, ${fmt(by[r].free)} free, ${fmt(by[r].with_lead)} with a lead`)));
  const bands = el("table", {}, el("caption", {}, "Open bytes by route and size band"),
    el("thead", {}, el("tr", {}, el("th", { scope: "col" }, "Band"), ...order.map(r => el("th", { scope: "col" }, r)))));
  const bandNames = [...new Set(list.map(c => c.band))].sort((a, b) => parseInt(a) - parseInt(b));
  const tb = el("tbody");
  for (const b of bandNames) {
    tb.append(el("tr", {}, el("th", { scope: "row" }, `${b} B`), ...order.map(r => {
      const c = list.find(x => x.route === r && x.band === b);
      return el("td", {}, c ? `${fmt(c.bytes)} B (${fmt(c.functions)})` : "–");
    })));
  }
  bands.append(tb);
  box.replaceChildren(bar, el("div", { class: "route-cards" }, ...cards), el("div", { class: "table-wrap" }, bands));
}

async function milestones() {
  const list = document.querySelector("#milestones");
  if (!list) return;
  try {
    const r = await fetch("history.json");
    if (!r.ok) throw new Error(`HTTP ${r.status}`);
    const samples = (await r.json()).samples || [];
    const marks = [1, 2, 2.5, 5, 10, 25, 50, 75, 90, 100];
    const items = [];
    for (const m of marks) {
      const hit = samples.find(s => {
        const c = s.versions?.["as-v1.4"] ?? s;
        return c.bytes && 100 * c.matched_bytes / c.bytes >= m;
      });
      if (hit) items.push(el("li", {}, el("strong", {}, `${m} % of bytes`), ` by ${hit.timestamp.slice(0, 10)} `,
        el("small", {}, `(${hit.revision.slice(0, 12)})`)));
    }
    const first = samples[0];
    if (first) items.unshift(el("li", {}, el("strong", {}, "First deployment"), ` ${first.timestamp.slice(0, 10)}`));
    const last = samples.at(-1);
    const next = last && marks.find(m => {
      const c = last.versions?.["as-v1.4"] ?? last;
      return c.bytes && 100 * c.matched_bytes / c.bytes < m;
    });
    if (next) items.push(el("li", { class: "next" }, el("strong", {}, `Next: ${next} % of bytes`), " not reached yet"));
    list.replaceChildren(...(items.length ? items : [el("li", { class: "empty" }, "No history yet.")]));
  } catch (e) {
    list.replaceChildren(el("li", { class: "empty" }, `History unavailable: ${e.message}`));
  }
}

// a reported figure carries the share of work units that reported it; a missing one is a dash
const rate = (v, digits = 1) => Number.isFinite(v) ? v.toLocaleString(undefined, { maximumFractionDigits: digits }) : "–";
const reported = (v, coverage, digits) => Number.isFinite(v) ? `${rate(v, digits)} (${pct(coverage)} of units)` : "–";
let efficiencyData = null;
function efficiency(e) {
  efficiencyData = e || null;
  const facts = document.querySelector("#efficiency-facts");
  if (!facts) return;
  const o = e?.overall;
  if (!o || !o.work_units) {
    facts.replaceChildren(el("div", {}, el("dt", {}, "Efficiency"), el("dd", {}, "No work units yet.")));
  } else {
    const m = o.measured, r = o.reported;
    const items = [
      ["Verified bytes / hour (measured)", rate(m.bytes_per_hour)],
      ["Verified bytes / submission (measured)", rate(m.bytes_per_submission, 2)],
      ["Matched on the first submission (measured)", pct(m.first_submission_success)],
      ["Verify host, seconds a submission (measured)", rate(m.verify_seconds_mean, 2)],
      ["Verified bytes / compile attempt (reported)", reported(r.bytes_per_compile_attempt, r.coverage_compile_attempts, 3)],
      ["Verified bytes / token (reported)", reported(r.bytes_per_token, r.coverage_tokens, 4)],
    ];
    const lane = Array.isArray(e.verify_host_scripts) ? e.verify_host_scripts : [];
    const checks = lane.reduce((n, t) => n + (t.checks || 0), 0);
    if (checks) items.push(["Verify host's scripts, verified bytes / compile (measured)",
      rate(lane.reduce((n, t) => n + (t.verified_bytes || 0), 0) / checks, 3)]);
    facts.replaceChildren(...items.map(([k, v]) => el("div", {}, el("dt", {}, k), el("dd", {}, v))));
  }
  const by = document.querySelector("#efficiency-by").value;
  const key = by.slice(3);
  rows("#efficiency", e?.[by] || [], g => [
    key === "model" ? `${g.model} (${g.model_source})` : g[key], `${fmt(g.verified_bytes)} B`, fmt(g.work_units),
    rate(g.measured.bytes_per_hour), rate(g.measured.bytes_per_submission, 2), pct(g.measured.first_submission_success),
    reported(g.reported.bytes_per_compile_attempt, g.reported.coverage_compile_attempts, 3),
    reported(g.reported.bytes_per_token, g.reported.coverage_tokens, 4)], "No work units yet.");
}
document.querySelector("#efficiency-by")?.addEventListener("change", () => efficiency(efficiencyData));

function offline(why) {
  for (const t of ["#recent", "#topics", "#blockers", "#requeued", "#efficiency"]) rows(t, [], () => [], why);
  people({});
  for (const b of ["#routes"]) document.querySelector(b)?.replaceChildren(el("p", { class: "empty" }, why));
}

// the last numbers seen: this browser's own copy, or the one saved when the site was built
const KEPT = "oras-decomp:last-stats";
function keep(stats) {
  try { localStorage.setItem(KEPT, JSON.stringify({ fetched_at: Math.floor(Date.now() / 1000), stats })); } catch (e) { /* private mode */ }
}
async function lastKnown() {
  const found = [];
  try { const k = JSON.parse(localStorage.getItem(KEPT) || "null"); if (k?.stats) found.push(k); } catch (e) { /* none */ }
  try {
    const r = await fetch("stats.json", { cache: "no-cache" });
    if (r.ok) { const k = await r.json(); if (k?.stats) found.push(k); }
  } catch (e) { /* none */ }
  return found.sort((x, y) => (y.fetched_at || 0) - (x.fetched_at || 0))[0] || null;
}

function show(s) {
  service(s);
  people(s);
  routes(s.open_by_route || []);
  rows("#recent", s.recent || [], v => [called(v.place), `${fmt(v.size)} B`, v.login, v.model,
    el("time", { datetime: new Date(v.time * 1000).toISOString(), title: day(v.time) }, ago(v.time)), STATES[v.state] || v.state],
    "Nothing verified yet.");
  rows("#topics", s.topics?.topics || [], t => [t.needed ? `${t.name} (needed ${t.needed})` : t.name, fmt(t.open), fmt(t.free),
    fmt(t.almost_done), t.done_percent === null ? "–" : `${t.done_percent} %`, el("code", {}, t.id)], "No topics yet.");
  rows("#blockers", s.blockers || [], b => [b.category || "–", b.kind, b.entity, `${fmt(b.open_bytes)} B`,
    `${fmt(b.open_functions)} of ${fmt(b.functions)}`], "None found.");
  const parked = document.querySelector("#blockers-parked");
  if (parked) parked.textContent = Number.isFinite(s.parked)
    ? `Parked behind a blocker now: ${fmt(s.parked)} function${s.parked === 1 ? "" : "s"}.` : "";
  rows("#requeued", s.requeued || [], q => [q.place, q.why, ago(q.time)], "Nothing returned yet.");
  efficiency(s.efficiency);
}

async function fallback(kind, label, why) {
  const k = await lastKnown();
  if (!k) {
    setStatus(kind, label, `${why} No earlier numbers are saved yet.`);
    offline("Shown once the claim server has answered.");
    return;
  }
  show(k.stats);
  setStatus(kind, label, `${why} Showing the last known numbers, from ${ago(k.fetched_at)} ` +
    `(${new Date(k.fetched_at * 1000).toLocaleString()}).`);
}

async function load() {
  if (!SERVER) {
    await fallback("off", "not public", "The claim server has no public address right now.");
    return;
  }
  try {
    const ctl = new AbortController();
    const timer = setTimeout(() => ctl.abort(), 25000);
    const r = await fetch(`${SERVER}/v1/stats`, { signal: ctl.signal, mode: "cors", cache: "no-cache" });
    clearTimeout(timer);
    if (!r.ok) throw new Error(`HTTP ${r.status}`);
    const s = await r.json();
    show(s);
    keep(s);
  } catch (e) {
    await fallback("down", "offline", `The claim server is not answering right now (${e.name === "AbortError" ? "timed out" : e.message}); it runs on a volunteer's PC. Every Wednesday and Sunday from 09:30 UTC (08:30 in summer) it is away for about 10 minutes for its safety check.`);
  }
}

async function built(file) {
  try {
    const r = await fetch(file, { cache: "no-cache" });
    return r.ok ? await r.json() : null;
  } catch (e) { return null; }
}
async function begin() {
  // without them: the server's own numbers, and addresses only
  [credits, names] = await Promise.all([built("credits.json"), built("names.json")]);
  await load();
}
begin();
milestones();
// new matches show up by themselves while the page is open
if (SERVER) setInterval(() => { if (!document.hidden) load(); }, 60000);
