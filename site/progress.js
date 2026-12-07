"use strict";

const filter = document.querySelector("#module-filter");
if (filter) {
  const rows = [...document.querySelectorAll("#modules tbody tr")];
  filter.addEventListener("input", () => {
    const query = filter.value.trim().toLowerCase();
    let visible = 0;
    for (const row of rows) {
      row.hidden = !row.cells[0].textContent.toLowerCase().includes(query);
      if (!row.hidden) visible++;
    }
    document.querySelector("#filter-status").textContent = `${visible} of ${rows.length} modules shown`;
  });
}

function svgElement(name, attributes = {}, text) {
  const element = document.createElementNS("http://www.w3.org/2000/svg", name);
  for (const [key, value] of Object.entries(attributes)) element.setAttribute(key, value);
  if (text !== undefined) element.textContent = text;
  return element;
}

function chart(container, samples, key, label) {
  const svg = svgElement("svg", { viewBox: "0 0 460 210", role: "img", "aria-label": label });
  const dates = samples.map(s => Date.parse(s.timestamp));
  const start = Math.min(...dates);
  const duration = Math.max(...dates) - start;
  const maximum = Math.max(1, ...samples.map(s => s[key]));
  const x = i => duration ? 64 + 380 * (dates[i] - start) / duration : 254;
  const y = value => 166 - 134 * value / maximum;
  svg.append(svgElement("title", {}, label));
  svg.append(svgElement("desc", {}, samples.map(s => `${s.timestamp}: ${s[key]} ${label.toLowerCase()}`).join("; ")));
  svg.append(svgElement("path", { d: "M64 24V166H444", class: "axis", fill: "none" }));
  svg.append(svgElement("text", { x: 58, y: 170, "text-anchor": "end" }, "0"));
  svg.append(svgElement("text", { x: 58, y: 30, "text-anchor": "end" }, maximum.toLocaleString()));
  svg.append(svgElement("polyline", { class: "trend", points: samples.map((s, i) => `${x(i)},${y(s[key])}`).join(" ") }));
  samples.forEach((s, i) => {
    const point = svgElement("circle", { cx: x(i), cy: y(s[key]), r: 3 });
    point.append(svgElement("title", {}, `${s.timestamp}: ${s[key].toLocaleString()} (${s.revision.slice(0, 12)})`));
    svg.append(point);
  });
  svg.append(svgElement("text", { x: 64, y: 196 }, samples[0].timestamp.slice(0, 10)));
  if (samples.length > 1) {
    svg.append(svgElement("text", { x: 444, y: 196, "text-anchor": "end" }, samples.at(-1).timestamp.slice(0, 10)));
  }
  container.replaceChildren(svg);
}

async function loadHistory() {
  const status = document.querySelector("#trend-status");
  if (!status) return;
  try {
    const response = await fetch("history.json");
    if (!response.ok) throw new Error(`HTTP ${response.status}`);
    const data = await response.json();
    if (data.version !== 1 || !Array.isArray(data.samples) || !data.samples.length) {
      throw new Error("Missing or unsupported history");
    }
    for (const sample of data.samples) {
      if (!Number.isFinite(Date.parse(sample.timestamp)) ||
          !Number.isSafeInteger(sample.matched_functions) || sample.matched_functions < 0 ||
          !Number.isSafeInteger(sample.matched_bytes) || sample.matched_bytes < 0 ||
          !/^[0-9a-f]{40}$/.test(sample.revision)) throw new Error("Invalid history sample");
    }
    chart(document.querySelector("#function-chart"), data.samples, "matched_functions", "Matched functions");
    chart(document.querySelector("#byte-chart"), data.samples, "matched_bytes", "Matched code bytes");
    status.textContent = data.samples.length === 1
      ? "First deployment recorded. Future deployments will extend these charts."
      : `${data.samples.length} deployment snapshots. Hover over points for counts and commits.`;
  } catch (error) {
    status.textContent = `Trend unavailable: ${error.message}. Current module totals remain available below.`;
    console.error("Could not load progress history", error);
  }
}

loadHistory();
