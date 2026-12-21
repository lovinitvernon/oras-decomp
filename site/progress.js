"use strict";

const filter = document.querySelector("#module-filter");
if (filter) {
  const rows = [...document.querySelectorAll(".module-table tbody tr")];
  filter.addEventListener("input", () => {
    const query = filter.value.trim().toLowerCase();
    let visible = 0;
    for (const row of rows) {
      row.hidden = !row.cells[0].textContent.toLowerCase().includes(query);
      if (!row.hidden) visible++;
    }
    document.querySelector("#filter-status").textContent = `${visible} of ${rows.length} module rows shown across versions`;
  });
}

function svgElement(name, attributes = {}, text) {
  const element = document.createElementNS("http://www.w3.org/2000/svg", name);
  for (const [key, value] of Object.entries(attributes)) element.setAttribute(key, value);
  if (text !== undefined) element.textContent = text;
  return element;
}

function chart(container, samples, key, label) {
  const versions = [
    { id: "as-v1.4", label: "Alpha Sapphire", color: "as" },
    { id: "or-v1.4", label: "Omega Ruby", color: "or" },
  ];
  const svg = svgElement("svg", { viewBox: "0 0 460 230", role: "img", "aria-label": label });
  const dates = samples.map(s => Date.parse(s.timestamp));
  const start = Math.min(...dates);
  const duration = Math.max(...dates) - start;
  const values = versions.map(version => samples.map(sample =>
    sample.versions?.[version.id]?.[key] ??
    (version.id === "as-v1.4" ? sample[key] : undefined)));
  const maximum = Math.max(1, ...values.flat().filter(Number.isFinite));
  const x = i => duration ? 64 + 380 * (dates[i] - start) / duration : 254;
  const y = value => 166 - 134 * value / maximum;
  svg.append(svgElement("title", {}, label));
  svg.append(svgElement("desc", {}, versions.map((version, index) => {
    const points = samples.flatMap((sample, i) => Number.isFinite(values[index][i])
      ? [`${sample.timestamp}: ${values[index][i]} ${version.label}`] : []);
    return points.join("; ");
  }).filter(Boolean).join(". ")));
  svg.append(svgElement("path", { d: "M64 24V166H444", class: "axis", fill: "none" }));
  svg.append(svgElement("text", { x: 58, y: 170, "text-anchor": "end" }, "0"));
  svg.append(svgElement("text", { x: 58, y: 30, "text-anchor": "end" }, maximum.toLocaleString()));
  versions.forEach((version, series) => {
    const points = samples.flatMap((sample, i) => Number.isFinite(values[series][i])
      ? [{ sample, i, value: values[series][i] }] : []);
    if (points.length > 1) {
      svg.append(svgElement("polyline", {
        class: `trend trend-${version.color}`,
        points: points.map(point => `${x(point.i)},${y(point.value)}`).join(" "),
      }));
    }
    points.forEach(({ sample, i, value }) => {
      const point = svgElement("circle", {
        cx: x(i), cy: y(value), r: 3, class: `point-${version.color}`,
      });
      point.append(svgElement("title", {}, `${version.label}: ${sample.timestamp}: ${value.toLocaleString()} (${sample.revision.slice(0, 12)})`));
      svg.append(point);
    });
    const legendX = 64 + series * 150;
    svg.append(svgElement("circle", {
      cx: legendX, cy: 205, r: 4, class: `point-${version.color}`,
    }));
    svg.append(svgElement("text", { x: legendX + 9, y: 209 }, version.label));
  });
  svg.append(svgElement("text", { x: 64, y: 188 }, samples[0].timestamp.slice(0, 10)));
  if (samples.length > 1) {
    svg.append(svgElement("text", { x: 444, y: 188, "text-anchor": "end" }, samples.at(-1).timestamp.slice(0, 10)));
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
          !/^[0-9a-f]{40}$/.test(sample.revision)) throw new Error("Invalid history sample");
      for (const version of ["as-v1.4", "or-v1.4"]) {
        const counts = sample.versions?.[version] ??
          (version === "as-v1.4" ? sample : undefined);
        if (counts && (!Number.isSafeInteger(counts.matched_functions) ||
            counts.matched_functions < 0 || !Number.isSafeInteger(counts.matched_bytes) ||
            counts.matched_bytes < 0)) throw new Error("Invalid history counts");
      }
    }
    chart(document.querySelector("#function-chart"), data.samples, "matched_functions", "Matched functions");
    chart(document.querySelector("#byte-chart"), data.samples, "matched_bytes", "Matched code bytes");
    status.textContent = data.samples.length === 1
      ? "First versioned deployment recorded. Future deployments will extend these charts."
      : `${data.samples.length} deployment snapshots. AS is cyan; OR is amber. Hover for counts and commits.`;
  } catch (error) {
    status.textContent = `Trend unavailable: ${error.message}. Current module totals remain available below.`;
    console.error("Could not load progress history", error);
  }
}

loadHistory();

// "Copy" next to the sentence for your agent
for (const button of document.querySelectorAll("button.copy[data-copy]")) {
  button.addEventListener("click", async () => {
    const text = document.getElementById(button.dataset.copy)?.textContent || "";
    try {
      await navigator.clipboard.writeText(text);
      button.textContent = "Copied";
    } catch (e) {
      const range = document.createRange();          // no clipboard access: select it for the person
      range.selectNodeContents(document.getElementById(button.dataset.copy));
      getSelection().removeAllRanges();
      getSelection().addRange(range);
      button.textContent = "Selected: press Ctrl+C";
    }
    setTimeout(() => { button.textContent = "Copy"; }, 2500);
  });
}
