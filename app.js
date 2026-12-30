/* ==========================================================================
   Leito's Offsets — Application Controller
   ========================================================================== */

const DATA = window.LEITOS_DATA;

/* Static file host (Netlify) where the dumped offsets/FFlags live. */
const FILES_BASE = "https://leitos-offsets.github.io";

/* Real file names on the host (Linux is case-sensitive, so the hrefs must match). */
const FILE_NAMES = {
  "offsets.hpp": "Offsets.hpp",
  "offsets.cs": "Offsets.cs",
  "offsets.json": "Offsets.json",
  "offsetshex.json": "OffsetsHex.json",
  "offsets.txt": "Offsets.txt",
  "struct.hpp": "Struct.hpp",
  "fflags.hpp": "FFlags.hpp",
  "fflags.cs": "FFlags.cs",
  "fflags.json": "FFlags.json",
  "fflagshex.json": "FFlagsHex.json",
  "fflags.txt": "FFlags.txt"
};

/* The dumps are uploaded inside their folders, but they may also be served
   straight from the host root. Both layouts work: the active one is probed
   once at startup (same-origin only, so it never misfires on file://). */
const OVERVIEW_DIR = "Latest Offsets-FFlags (Overview)";
const ARCHIVE_DIR = "Version Offsets-FFlags (Archive)";

let overviewRoot = `${FILES_BASE}/${OVERVIEW_DIR}`;
let archiveRoot = `${FILES_BASE}/${ARCHIVE_DIR}`;

function hostFileUrl(root, path) {
  const parts = String(path).replace(/^\/+/, "").split("/");
  const name = parts.pop();
  return encodeURI([root, ...parts, FILE_NAMES[name] || name].join("/"));
}

async function headOk(url) {
  try {
    const res = await fetch(url, { method: "HEAD", cache: "no-store" });
    return res.ok;
  } catch {
    return false;
  }
}

async function resolveHostLayout() {
  if (window.location.origin !== FILES_BASE) return; // cross-origin -> keep the folder layout

  const version = (DATA.archiveVersions[0] && DATA.archiveVersions[0].version) || "";
  const checks = await Promise.all([
    headOk(`${FILES_BASE}/Offsets.hpp`),
    headOk(hostFileUrl(overviewRoot, "/offsets.hpp")),
    version ? headOk(`${FILES_BASE}/${version}/Offsets.hpp`) : Promise.resolve(false),
    version ? headOk(hostFileUrl(archiveRoot, `${version}/offsets.hpp`)) : Promise.resolve(false)
  ]);
  const [rootOverview, , rootArchive] = checks;

  const nextOverview = rootOverview ? FILES_BASE : overviewRoot;
  const nextArchive = rootArchive ? FILES_BASE : archiveRoot;
  if (nextOverview === overviewRoot && nextArchive === archiveRoot) return;

  overviewRoot = nextOverview;
  archiveRoot = nextArchive;

  renderArchive(archiveSearch.value);
  if (!views.docDetail.hidden) renderDocPage(currentDocKey);
}
const ROBLOX_VERSION_API = "https://clientsettingscdn.roblox.com/v2/client-version/WindowsPlayer";

const sidebar = document.getElementById("site-sidebar");
const sidebarToggle = document.getElementById("sidebar-toggle");
const navLinks = Array.from(document.querySelectorAll("[data-nav]"));

const views = {
  offsets: document.getElementById("view-offsets"),
  updates: document.getElementById("view-updates"),
  methods: document.getElementById("view-methods"),
  archive: document.getElementById("view-archive"),
  docs: document.getElementById("view-docs"),
  docDetail: document.getElementById("view-doc-detail")
};

const offsetsGrid = document.getElementById("offsets-grid");
const offsetsEmpty = document.getElementById("offsets-empty");
const offsetsSearch = document.getElementById("offsets-search");
const clearSearchBtn = document.getElementById("clear-search-btn");

const updatesList = document.getElementById("updates-list");
const filterPills = Array.from(document.querySelectorAll(".filter-pill"));
const methodsDocBody = document.getElementById("methods-doc-body");
const archiveSearch = document.getElementById("archive-search");
const archiveList = document.getElementById("archive-list");
const docsIndexList = document.getElementById("docs-index-list");
const docDetailBody = document.getElementById("doc-detail-body");
const toastEl = document.getElementById("toast");

let toastTimer = null;
let currentDocKey = "doc-overview";

function showToast(message) {
  toastEl.textContent = message;
  toastEl.hidden = false;
  clearTimeout(toastTimer);
  toastTimer = setTimeout(() => {
    toastEl.hidden = true;
  }, 2100);
}

function escapeHtml(str) {
  return String(str)
    .replace(/&/g, "&amp;")
    .replace(/</g, "&lt;")
    .replace(/>/g, "&gt;")
    .replace(/"/g, "&quot;");
}

function triggerFileDownload(filename, content, mimeType) {
  const blob = new Blob([content], { type: mimeType });
  const url = URL.createObjectURL(blob);
  const anchor = document.createElement("a");
  anchor.href = url;
  anchor.download = filename;
  document.body.appendChild(anchor);
  anchor.click();
  anchor.remove();
  setTimeout(() => URL.revokeObjectURL(url), 1000);
}

/* ==========================================================================
   Format Generators (Offsets, FFlags, & All 11 Archive Files)
   ========================================================================== */

function getReleaseDataForVersion(versionId) {
  return (
    DATA.offsetReleases.find((r) => r.robloxVersion === versionId) ||
    DATA.offsetReleases[0]
  );
}

function buildOffsetsHeader(release, versionLabel) {
  const ver = versionLabel || release.robloxVersion;
  return [
    "// Generated by Leito's Offsets",
    `// Roblox Version: ${ver}`,
    `// Date: ${release.date}`,
    "",
    "#pragma once",
    "#include <cstdint>",
    "",
    "namespace Offsets {",
    ...release.sampleOffsets.map(
      (o) => `    inline constexpr uintptr_t ${o.cls}_${o.name} = ${o.value};`
    ),
    "}",
    ""
  ].join("\n");
}

function buildFFlagsJson(release, versionLabel, hexMode = false) {
  const ver = versionLabel || release.robloxVersion;
  const flags = {};
  Object.entries(release.sampleFFlags).forEach(([k, v]) => {
    if (hexMode && /^\d+$/.test(v)) {
      flags[k] = "0x" + Number(v).toString(16).toUpperCase();
    } else {
      flags[k] = v;
    }
  });
  return (
    JSON.stringify(
      {
        Source: "Leito's Offsets",
        "Roblox Version": ver,
        Flags: flags
      },
      null,
      2
    ) + "\n"
  );
}

function buildArchiveFileContent(versionId, fileName) {
  const release = getReleaseDataForVersion(versionId);
  if (fileName === "offsets.hpp" || fileName === "struct.hpp") {
    return { content: buildOffsetsHeader(release, versionId), mime: "text/plain;charset=utf-8" };
  }
  if (fileName === "offsets.cs") {
    const lines = release.sampleOffsets.map(
      (o) => `    public const ulong ${o.cls}_${o.name} = ${o.value};`
    );
    return {
      content: `// Leito's Offsets (${versionId})\npublic static class Offsets {\n${lines.join("\n")}\n}\n`,
      mime: "text/plain;charset=utf-8"
    };
  }
  if (fileName === "offsets.txt") {
    const lines = release.sampleOffsets.map((o) => `${o.cls}::${o.name} = ${o.value}`);
    return {
      content: `# Leito's Offsets (${versionId})\n${lines.join("\n")}\n`,
      mime: "text/plain;charset=utf-8"
    };
  }
  if (fileName === "offsets.json" || fileName === "offsetshex.json") {
    const hex = fileName === "offsetshex.json";
    const map = {};
    release.sampleOffsets.forEach((o) => {
      if (!map[o.cls]) map[o.cls] = {};
      map[o.cls][o.name] = hex ? o.value : parseInt(o.value, 16);
    });
    return {
      content:
        JSON.stringify(
          {
            Source: "Leito's Offsets",
            "Roblox Version": versionId,
            "Total Offsets": release.offsetsCount,
            Offsets: map
          },
          null,
          2
        ) + "\n",
      mime: "application/json;charset=utf-8"
    };
  }
  if (fileName === "fflags.hpp") {
    const lines = Object.entries(release.sampleFFlags).map(
      ([k, v]) => `    inline constexpr const char* ${k} = "${v}";`
    );
    return {
      content: `#pragma once\n// Leito's Offsets (${versionId})\nnamespace FFlags {\n${lines.join("\n")}\n}\n`,
      mime: "text/plain;charset=utf-8"
    };
  }
  if (fileName === "fflags.cs") {
    const lines = Object.entries(release.sampleFFlags).map(
      ([k, v]) => `    public const string ${k} = "${v}";`
    );
    return {
      content: `// Leito's Offsets (${versionId})\npublic static class FFlags {\n${lines.join("\n")}\n}\n`,
      mime: "text/plain;charset=utf-8"
    };
  }
  if (fileName === "fflags.json" || fileName === "fflagshex.json") {
    return {
      content: buildFFlagsJson(release, versionId, fileName === "fflagshex.json"),
      mime: "application/json;charset=utf-8"
    };
  }
  // types.json
  return {
    content:
      JSON.stringify(
        {
          Source: "Leito's Offsets",
          "Roblox Version": versionId,
          Types: { DataModel: "Instance", Workspace: "Instance", Players: "Instance" }
        },
        null,
        2
      ) + "\n",
    mime: "application/json;charset=utf-8"
  };
}

/* ==========================================================================
   Render Helpers
   ========================================================================== */

function renderCodeBlock(code, label = "C++") {
  return `
    <div class="code-block-wrap">
      <div class="code-block-head">
        <span>${escapeHtml(label)}</span>
        <button class="code-copy-btn" type="button" data-copy-code="true">Copy</button>
      </div>
      <pre class="code-block"><code>${escapeHtml(code)}</code></pre>
    </div>
  `;
}

/* ==========================================================================
   Page Title Icons (same glyphs as the top navigation)
   ========================================================================== */

const PAGE_ICONS = {
  overview: `<svg xmlns="http://www.w3.org/2000/svg" viewBox="0 0 24 24" fill="currentColor" class="page-title-icon" aria-hidden="true"><path fill-rule="evenodd" d="M1.5 7.125c0-1.036.84-1.875 1.875-1.875h6c1.036 0 1.875.84 1.875 1.875v3.75c0 1.036-.84 1.875-1.875 1.875h-6A1.875 1.875 0 0 1 1.5 10.875v-3.75Zm12 1.5c0-1.036.84-1.875 1.875-1.875h5.25c1.035 0 1.875.84 1.875 1.875v8.25c0 1.035-.84 1.875-1.875 1.875h-5.25a1.875 1.875 0 0 1-1.875-1.875v-8.25ZM3 16.125c0-1.036.84-1.875 1.875-1.875h5.25c1.036 0 1.875.84 1.875 1.875v2.25c0 1.035-.84 1.875-1.875 1.875h-5.25A1.875 1.875 0 0 1 3 18.375v-2.25Z" clip-rule="evenodd"/></svg>`,
  methods: `<svg xmlns="http://www.w3.org/2000/svg" viewBox="0 0 24 24" fill="currentColor" class="page-title-icon" aria-hidden="true"><path fill-rule="evenodd" d="M2.25 6a3 3 0 0 1 3-3h13.5a3 3 0 0 1 3 3v12a3 3 0 0 1-3 3H5.25a3 3 0 0 1-3-3V6Zm3.97.97a.75.75 0 0 1 1.06 0l2.25 2.25a.75.75 0 0 1 0 1.06l-2.25 2.25a.75.75 0 0 1-1.06-1.06l1.72-1.72-1.72-1.72a.75.75 0 0 1 0-1.06Zm4.28 4.28a.75.75 0 0 0 0 1.5h3a.75.75 0 0 0 0-1.5h-3Z" clip-rule="evenodd"/></svg>`,
  doc: `<svg xmlns="http://www.w3.org/2000/svg" viewBox="0 0 24 24" fill="currentColor" class="page-title-icon" aria-hidden="true"><path fill-rule="evenodd" d="M5.625 1.5c-.997 0-1.875.878-1.875 1.875v17.25c0 1.036.84 1.875 1.875 1.875h12.75c1.035 0 1.875-.84 1.875-1.875V12.75A3.75 3.75 0 0 0 16.5 9h-1.875a1.875 1.875 0 0 1-1.875-1.875V5.25A3.75 3.75 0 0 0 9 1.5H5.625ZM7.5 15a.75.75 0 0 1 .75.75v3.75a.75.75 0 0 1-1.5 0V15.75a.75.75 0 0 1 .75-.75Zm4.5 0a.75.75 0 0 1 .75.75v3.75a.75.75 0 0 1-1.5 0V15.75a.75.75 0 0 1 .75-.75Z" clip-rule="evenodd"/></svg>`
};

function pageTitleIcon(name) {
  return PAGE_ICONS[name] || PAGE_ICONS.doc;
}

/* ==========================================================================
   Doc Structure (section headings + sticky table of contents)
   ========================================================================== */

function slugify(text) {
  return String(text)
    .toLowerCase()
    .replace(/[^a-z0-9]+/g, "-")
    .replace(/^-+|-+$/g, "");
}

function renderSectionHeading(heading) {
  const id = slugify(heading);
  return `<h2 id="${escapeHtml(id)}">${escapeHtml(heading)}</h2>`;
}

function renderDocTable(table) {
  const cellHtml = (cell) => {
    const text = String(cell);
    if (text.startsWith("/")) {
      return `<td><a class="doc-endpoint" href="${hostFileUrl(overviewRoot, text)}" target="_blank" rel="noopener noreferrer">${escapeHtml(text)}</a></td>`;
    }
    return `<td>${escapeHtml(text)}</td>`;
  };

  const ths = table.headers.map((h) => `<th>${escapeHtml(h)}</th>`).join("");
  const trs = table.rows.map((row) => `<tr>${row.map(cellHtml).join("")}</tr>`).join("");
  return `<div class="doc-table-wrap"><table class="doc-table"><thead><tr>${ths}</tr></thead><tbody>${trs}</tbody></table></div>`;
}

function renderDocCards(cards) {
  const html = cards
    .map(
      (card) => `
      <section class="doc-card">
        <h3 class="doc-card-title">${escapeHtml(card.title)}</h3>
        ${renderDocTable(card.table)}
      </section>
    `
    )
    .join("");
  return `<div class="doc-cards">${html}</div>`;
}

function renderToc(sections) {
  if (!sections.length) return "";

  const links = sections
    .map((s) => {
      const id = slugify(s.heading);
      return `
        <a class="doc-toc-link" href="#${escapeHtml(id)}" data-toc-link="${escapeHtml(id)}">
          <span class="doc-toc-label">${escapeHtml(s.heading)}</span>
        </a>
      `;
    })
    .join("");

  return `
    <aside class="doc-toc" aria-label="On this page">
      <p class="doc-toc-title">On this page</p>
      <nav class="doc-toc-nav">${links}</nav>
    </aside>
  `;
}

let tocObserver = null;

function setupToc(container) {
  const links = Array.from(container.querySelectorAll("[data-toc-link]"));
  if (!links.length) return;

  if (tocObserver) {
    tocObserver.disconnect();
    tocObserver = null;
  }

  const headings = links
    .map((link) => document.getElementById(link.dataset.tocLink))
    .filter(Boolean);

  const setActive = (id) => {
    links.forEach((link) => link.classList.toggle("is-active", link.dataset.tocLink === id));
  };

  if (headings.length && "IntersectionObserver" in window) {
    tocObserver = new IntersectionObserver(
      (entries) => {
        entries.forEach((entry) => {
          if (entry.isIntersecting) setActive(entry.target.id);
        });
      },
      { rootMargin: "-15% 0px -70% 0px", threshold: 0 }
    );
    headings.forEach((h) => tocObserver.observe(h));
  }

  setActive(links[0].dataset.tocLink);
}

function renderOffsetCards(query = "") {
  const q = query.trim().toLowerCase();
  const filtered = DATA.offsetReleases.filter((item) => {
    if (!q) return true;
    const haystack = [
      item.robloxVersion,
      item.buildNumber,
      item.date,
      item.offsetsCount,
      item.fflagsCount,
      ...item.changelog.map((c) => c.text)
    ]
      .join(" ")
      .toLowerCase();
    return haystack.includes(q);
  });

  if (filtered.length === 0) {
    offsetsGrid.innerHTML = "";
    offsetsEmpty.hidden = false;
    return;
  }

  offsetsEmpty.hidden = true;
  offsetsGrid.innerHTML = filtered
    .map((item) => {
      const diffRows = item.changelog
        .map((line) => {
          const isAdd = line.type === "add";
          return `<div class="diff-line ${isAdd ? "is-add" : "is-remove"}"><span class="diff-sign">${isAdd ? "+" : "-"}</span><span class="diff-text">${escapeHtml(line.text)}</span></div>`;
        })
        .join("");

      return `
        <article class="offset-card" data-id="${escapeHtml(item.id)}">
          <div class="card-version">
            <div class="field-label">Roblox Version:</div>
            <button
              class="version-btn"
              type="button"
              data-copy="${escapeHtml(item.robloxVersion)}"
              title="Click to copy ${escapeHtml(item.robloxVersion)}"
            >
              <span class="version-text">${escapeHtml(item.robloxVersion)}</span>
            </button>
          </div>

          <div class="metrics-row">
            <div class="metric-pill">Offsets: <strong>${escapeHtml(item.offsetsCount)}</strong></div>
            <div class="metric-pill">FFlags: <strong>${escapeHtml(item.fflagsCount)}</strong></div>
          </div>

          <div class="card-changelog">
            <div class="field-label">Changelog:</div>
            <div class="diff-box">${diffRows}</div>
          </div>

          <div class="card-date">${escapeHtml(item.date)}</div>

          <div class="card-actions">
            <button
              class="btn btn-primary"
              type="button"
              data-download-type="offsets"
              data-release-id="${escapeHtml(item.id)}"
            >Download Offsets</button>
            <button
              class="btn btn-secondary"
              type="button"
              data-download-type="fflags"
              data-release-id="${escapeHtml(item.id)}"
            >Download FFlags</button>
          </div>
        </article>
      `;
    })
    .join("");
}

async function fetchLiveWindowsVersion() {
  try {
    const res = await fetch(ROBLOX_VERSION_API, { cache: "no-store" });
    if (!res.ok) return null;
    const json = await res.json();
    if (!json || !json.clientVersionUpload) return null;
    return { hash: json.clientVersionUpload, build: json.version || "" };
  } catch {
    return null; // offline / CORS blocked -> fall back to the bundled history
  }
}

function todayLabel() {
  return new Date().toLocaleDateString("en-US", {
    month: "short",
    day: "2-digit",
    year: "numeric"
  });
}

async function renderUpdates() {
  const history = DATA.robloxUpdates.filter((u) => u.channel === "WindowsPlayer");
  const live = await fetchLiveWindowsVersion();

  let rows = history;
  let liveHash = null;

  if (live) {
    liveHash = live.hash;
    const knownIndex = history.findIndex((u) => u.hash === live.hash);

    if (knownIndex === -1) {
      rows = [
        {
          channel: "WindowsPlayer",
          hash: live.hash,
          build: live.build,
          date: todayLabel(),
          notes: "New WindowsPlayer deployment reported by the Roblox client settings API."
        },
        ...history
      ];
    } else if (knownIndex > 0) {
      rows = [history[knownIndex], ...history.filter((_, i) => i !== knownIndex)];
    } else if (live.build) {
      rows = [{ ...history[0], build: live.build }, ...history.slice(1)];
    }
  }

  updatesList.innerHTML = rows
    .map(
      (u, i) => `
      <article class="update-card${i === 0 && liveHash === u.hash ? " is-live" : ""}">
        <div class="update-card-head">
          <span class="update-hash">${escapeHtml(u.hash)}</span>
          <span class="update-tag">${escapeHtml(u.channel)} · ${escapeHtml(u.build)}</span>
          ${i === 0 && liveHash === u.hash ? '<span class="update-live">Live</span>' : ""}
        </div>
        <p class="update-meta">${escapeHtml(u.date)} — ${escapeHtml(u.notes)}</p>
      </article>
    `
    )
    .join("");
}

function renderMethods() {
  const sectionsHtml = DATA.methodsSections
    .map(
      (m) => `
      ${renderSectionHeading(m.title)}
      <p>${escapeHtml(m.desc)}</p>
      ${renderCodeBlock(m.code, "C++")}
    `
    )
    .join("");

  methodsDocBody.innerHTML = `
    <article class="doc-article">
      <header class="doc-article-head">
        <h1>
          ${pageTitleIcon("methods")}
          <span>Methods</span>
        </h1>
      </header>
      ${sectionsHtml}
    </article>
  `;
}

const ARCHIVE_ENDPOINT_GROUPS = [
  { label: "Offsets:", files: ["offsets.hpp", "offsets.cs", "offsets.json", "offsets.txt"] },
  { label: "FFlags:", files: ["fflags.hpp", "fflags.cs", "fflags.json", "fflags.txt"] }
];

function renderArchive(query = "") {
  const q = query.trim().toLowerCase();
  const rows = DATA.archiveVersions.filter((v) => {
    if (!q) return true;
    return v.version.toLowerCase().includes(q) || v.updated.toLowerCase().includes(q);
  });

  if (rows.length === 0) {
    archiveList.innerHTML = `
      <div class="empty-state">
        <p class="empty-title">No versions found</p>
        <p class="empty-desc">Try another version hash or date.</p>
      </div>
    `;
    return;
  }

  archiveList.innerHTML = rows
    .map((v) => {
      const groups = ARCHIVE_ENDPOINT_GROUPS.map((group) => {
        const items = group.files
          .map((file) => {
            const path = `${v.version}/${file}`;
            return `
          <li>
            <a
              class="endpoint-item"
              href="${hostFileUrl(archiveRoot, path)}"
              target="_blank"
              rel="noopener noreferrer"
            >/${path}</a>
          </li>
        `;
          })
          .join("");

        return `
          <div class="endpoint-group">
            <span class="endpoint-group-title">${escapeHtml(group.label)}</span>
            <ul class="endpoint-list">${items}</ul>
          </div>
        `;
      }).join("");

      return `
        <article class="archive-card">
          <div class="archive-field">
            <span class="field-label">Roblox Version:</span>
            <span class="archive-version">${escapeHtml(v.version)}</span>
          </div>

          <div class="archive-field">
            <span class="field-label">Last Updated:</span>
            <span class="archive-date">${escapeHtml(v.updated)}</span>
          </div>

          <div class="archive-endpoints">${groups}</div>
        </article>
      `;
    })
    .join("");
}

function renderDocsIndex() {
  docsIndexList.innerHTML = DATA.docsIndex
    .map(
      (d) => `
      <button class="page-card" type="button" data-doc-target="${escapeHtml(d.nav)}">
        <div class="page-card-title">${escapeHtml(d.title)}</div>
        <div class="page-card-desc">${escapeHtml(d.desc)}</div>
      </button>
    `
    )
    .join("");
}

function renderDocPage(docKey) {
  const page = DATA.docPages[docKey];
  if (!page) return;

  currentDocKey = docKey;

  const sectionsHtml = page.sections
    .map((sec) => {
      const headingHtml = sec.heading ? renderSectionHeading(sec.heading) : "";

      const paragraphs = (sec.paragraphs || [])
        .map((p) => `<p>${escapeHtml(p)}</p>`)
        .join("");

      let listHtml = "";
      if (sec.items && sec.items.length) {
        const tag = sec.listType === "ol" ? "ol" : "ul";
        listHtml = `<${tag}>${sec.items.map((li) => `<li>${escapeHtml(li)}</li>`).join("")}</${tag}>`;
      }

      const tableHtml = sec.table ? renderDocTable(sec.table) : "";
      const cardsHtml = sec.cards ? renderDocCards(sec.cards) : "";
      const codeHtml = sec.code ? renderCodeBlock(sec.code, "Snippet") : "";

      return `
        ${headingHtml}
        ${paragraphs}
        ${listHtml}
        ${tableHtml}
        ${cardsHtml}
        ${codeHtml}
      `;
    })
    .join("");

  const tocSections = page.sections.filter((s) => s.heading).map((s) => ({ heading: s.heading }));
  const toc = tocSections.length > 1 ? renderToc(tocSections) : "";
  const leadHtml = page.lead ? `<p class="doc-lead">${escapeHtml(page.lead)}</p>` : "";

  docDetailBody.innerHTML = `
    <div class="doc-layout ${toc ? "has-toc" : ""}">
      ${toc}
      <article class="doc-article">
        <header class="doc-article-head">
          <h1>
            ${pageTitleIcon(docKey === "doc-overview" ? "overview" : "doc")}
            <span>${escapeHtml(page.title)}</span>
          </h1>
          ${leadHtml}
        </header>
        ${sectionsHtml}
      </article>
    </div>
  `;

  setupToc(docDetailBody);
}

/* ==========================================================================
   Navigation Controller
   ========================================================================== */

function navigateTo(target) {
  Object.values(views).forEach((v) => {
    v.hidden = true;
  });

  if (target.startsWith("doc-")) {
    renderDocPage(target);
    views.docDetail.hidden = false;
  } else if (views[target]) {
    views[target].hidden = false;
  } else {
    views.offsets.hidden = false;
    target = "offsets";
  }

  navLinks.forEach((btn) => {
    if (btn.classList.contains("sidebar-link")) {
      btn.classList.toggle("is-active", btn.dataset.nav === target);
    }
  });

  sidebar.classList.remove("is-open");
  sidebarToggle.setAttribute("aria-expanded", "false");
  window.scrollTo({ top: 0, behavior: "instant" });
}

navLinks.forEach((el) => {
  el.addEventListener("click", (e) => {
    e.preventDefault();
    navigateTo(el.dataset.nav);
  });
});

sidebarToggle.addEventListener("click", () => {
  const open = !sidebar.classList.contains("is-open");
  sidebar.classList.toggle("is-open", open);
  sidebarToggle.setAttribute("aria-expanded", String(open));
});

/* ==========================================================================
   Event Listeners (Search, Downloads, Copy, Filters)
   ========================================================================== */

offsetsSearch.addEventListener("input", (e) => {
  renderOffsetCards(e.target.value);
});

clearSearchBtn.addEventListener("click", () => {
  offsetsSearch.value = "";
  renderOffsetCards("");
  offsetsSearch.focus();
});

offsetsGrid.addEventListener("click", async (e) => {
  const copyBtn = e.target.closest(".version-btn");
  if (copyBtn) {
    const text = copyBtn.dataset.copy;
    try {
      await navigator.clipboard.writeText(text);
    } catch {
      /* Clipboard unavailable */
    }
    showToast(`Copied ${text}`);
    return;
  }

  const dlBtn = e.target.closest("[data-download-type]");
  if (dlBtn) {
    const release = DATA.offsetReleases.find((r) => r.id === dlBtn.dataset.releaseId);
    if (!release) return;
    if (dlBtn.dataset.downloadType === "offsets") {
      const filename = `leitos-offsets-${release.robloxVersion}.hpp`;
      triggerFileDownload(filename, buildOffsetsHeader(release), "text/plain;charset=utf-8");
      showToast(`Downloaded ${filename}`);
    } else {
      const filename = `leitos-fflags-${release.robloxVersion}.json`;
      triggerFileDownload(filename, buildFFlagsJson(release), "application/json;charset=utf-8");
      showToast(`Downloaded ${filename}`);
    }
  }
});

archiveSearch.addEventListener("input", (e) => {
  renderArchive(e.target.value);
});

docsIndexList.addEventListener("click", (e) => {
  const card = e.target.closest("[data-doc-target]");
  if (card) {
    navigateTo(card.dataset.docTarget);
  }
});

filterPills.forEach((pill) => {
  pill.addEventListener("click", () => {
    filterPills.forEach((p) => p.classList.remove("is-active"));
    pill.classList.add("is-active");
    renderUpdates(pill.dataset.channel);
  });
});

document.addEventListener("click", async (e) => {
  const copyCodeBtn = e.target.closest("[data-copy-code]");
  if (!copyCodeBtn) return;
  const wrap = copyCodeBtn.closest(".code-block-wrap");
  const code = wrap?.querySelector("code")?.textContent || "";
  try {
    await navigator.clipboard.writeText(code);
  } catch {
    /* Clipboard unavailable */
  }
  copyCodeBtn.textContent = "Copied";
  setTimeout(() => {
    copyCodeBtn.textContent = "Copy";
  }, 1400);
});

/* ==========================================================================
   Initialize Views
   ========================================================================== */

renderOffsetCards();
renderUpdates();
renderMethods();
renderArchive();
renderDocsIndex();
renderDocPage("doc-overview");
resolveHostLayout();
