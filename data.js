/* ==========================================================================
   Leito's Offsets — Data Store (Offsets, Archive, Updates, Docs & Methods)
   ========================================================================== */

window.LEITOS_DATA = {
  offsetReleases: [
    {
      id: "win-750",
      robloxVersion: "version-70bb79661b974de9",
      buildNumber: "0.750.0.7502041",
      offsetsCount: "9999",
      fflagsCount: "15k+",
      date: "Dec 08, 2026",
      changelog: [
        { type: "add", text: "Class DataModelDiff [NotCreatable]" },
        { type: "add", text: "FFlagAdaptiveAnimationHandRig" },
        { type: "add", text: "TaskScheduler::JobsVector (+0x18)" },
        { type: "remove", text: "Class Blob : Object {RobloxScript}" },
        { type: "remove", text: "FFlagACEFixEulerTangents" }
      ],
      sampleOffsets: [
        { cls: "DataModel", name: "FakeToReal", value: "0x1A8" },
        { cls: "TaskScheduler", name: "Pointer", value: "0x612F480" },
        { cls: "TaskScheduler", name: "JobStart", value: "0x1D0" },
        { cls: "TaskScheduler", name: "JobEnd", value: "0x1D8" },
        { cls: "TaskScheduler", name: "JobName", value: "0x18" },
        { cls: "Instance", name: "ClassDescriptor", value: "0x18" },
        { cls: "Instance", name: "ChildrenStart", value: "0x80" },
        { cls: "Workspace", name: "CurrentCamera", value: "0x420" },
        { cls: "Players", name: "LocalPlayer", value: "0x120" }
      ],
      sampleFFlags: {
        FFlagAdaptiveAnimationHandRig: "True",
        FFlagAdaptiveAnimationBoneSymmetry: "True",
        FFlagAdaptiveAnimationJointSize: "True",
        DFIntTaskSchedulerTargetFps: "240"
      }
    },
    {
      id: "win-749",
      robloxVersion: "version-a6be0dc9d0dd480e",
      buildNumber: "0.749.0.7491426",
      offsetsCount: "9999",
      fflagsCount: "15k+",
      date: "Dec 01, 2026",
      changelog: [
        { type: "add", text: "FFlagAdaptiveAnimationBoneSymmetry" },
        { type: "add", text: "ConfigSnapshot::Refresh" },
        { type: "add", text: "BasePart::Primitive (+0x170)" },
        { type: "remove", text: "FFlagCinFixUploadResults" },
        { type: "remove", text: "AppHandle::LegacyTestHook" }
      ],
      sampleOffsets: [
        { cls: "DataModel", name: "FakeToReal", value: "0x1A0" },
        { cls: "TaskScheduler", name: "Pointer", value: "0x60FE120" },
        { cls: "TaskScheduler", name: "JobStart", value: "0x1D0" },
        { cls: "TaskScheduler", name: "JobEnd", value: "0x1D8" },
        { cls: "BasePart", name: "Primitive", value: "0x170" },
        { cls: "Primitive", name: "CFrame", value: "0xC0" },
        { cls: "Lighting", name: "ClockTime", value: "0x1B8" }
      ],
      sampleFFlags: {
        FFlagAdaptiveAnimationBoneSymmetry: "True",
        FFlagDebugDisableOTAMesh: "False",
        FFlagHandleAdornmentsV2: "True",
        DFIntTaskSchedulerTargetFps: "240"
      }
    },
    {
      id: "win-748",
      robloxVersion: "version-2c6fd5e09aaf4cfa",
      buildNumber: "0.748.0.7481526",
      offsetsCount: "9999",
      fflagsCount: "15k+",
      date: "Nov 17, 2026",
      changelog: [
        { type: "add", text: "FFlagAdaptiveAnimationHoverFix" },
        { type: "add", text: "VisualEngine::ViewMatrix (+0x4B0)" },
        { type: "add", text: "LuaU::ProtoBytecode (+0x20)" },
        { type: "remove", text: "Legacy RenderViewSwapChain" },
        { type: "remove", text: "FFlagAssetImporterPreviewOld" }
      ],
      sampleOffsets: [
        { cls: "VisualEngine", name: "Pointer", value: "0x5FA4B10" },
        { cls: "VisualEngine", name: "ViewMatrix", value: "0x4B0" },
        { cls: "LuaU", name: "GlobalState", value: "0x140" },
        { cls: "Instance", name: "Name", value: "0x78" },
        { cls: "Humanoid", name: "WalkSpeed", value: "0x1D4" }
      ],
      sampleFFlags: {
        FFlagAdaptiveAnimationHoverFix: "True",
        FFlagAlignToolRoactInspector: "False",
        DFIntTaskSchedulerTargetFps: "240"
      }
    }
  ],

  archiveFiles: [
    { name: "fflags.cs", type: "CS" },
    { name: "fflags.hpp", type: "HPP" },
    { name: "fflags.json", type: "JSON" },
    { name: "fflagshex.json", type: "JSON" },
    { name: "offsets.cs", type: "CS" },
    { name: "offsets.hpp", type: "HPP" },
    { name: "offsets.json", type: "JSON" },
    { name: "offsets.txt", type: "TXT" },
    { name: "offsetshex.json", type: "JSON" },
    { name: "struct.hpp", type: "HPP" },
    { name: "types.json", type: "JSON" }
  ],

  archiveVersions: [
    { version: "version-dad5a61e875c45b3", updated: "29 Dec 2026, 10:12 p.m." },
    { version: "version-52ce6b53b208434f", updated: "24 Dec 2026, 08:40 p.m." },
    { version: "version-c1f9d027352b4852", updated: "19 Dec 2026, 10:50 a.m." },
    { version: "version-43c2aca1168645f1", updated: "17 Dec 2026, 08:02 p.m." },
    { version: "version-dd5930ab197f4590", updated: "15 Dec 2026, 08:05 p.m." },
    { version: "version-70bb79661b974de9", updated: "8 Dec 2026, 05:00 p.m." }
  ],

  robloxUpdates: [
    {
      channel: "WindowsPlayer",
      hash: "version-dad5a61e875c45b3",
      build: "0.751.0.7511608",
      date: "Dec 29, 2026",
      notes: "0.751 client build; offsets and FFlags re-dumped (12,471 offsets / 15,547 FFlags)."
    },
    {
      channel: "WindowsPlayer",
      hash: "version-52ce6b53b208434f",
      build: "0.751.0.7511605",
      date: "Dec 24, 2026",
      notes: "0.751 client build; offsets and FFlags re-dumped (12,467 offsets / 15,542 FFlags)."
    },
    {
      channel: "WindowsPlayer",
      hash: "version-c1f9d027352b4852",
      build: "0.751.0.7511602",
      date: "Dec 19, 2026",
      notes: "0.751 client build; offsets and FFlags re-dumped (12,463 offsets / 15,540 FFlags)."
    },
    {
      channel: "WindowsPlayer",
      hash: "version-43c2aca1168645f1",
      build: "0.751.0.7511594",
      date: "Dec 17, 2026",
      notes: "0.751 client build; offsets and FFlags re-dumped (12,464 offsets / 15,536 FFlags)."
    },
    {
      channel: "WindowsPlayer",
      hash: "version-dd5930ab197f4590",
      build: "0.751.0.7511591",
      date: "Dec 15, 2026",
      notes: "0.751 client deployment; offsets and FFlags re-dumped (12,466 offsets)."
    },
    {
      channel: "WindowsPlayer",
      hash: "version-70bb79661b974de9",
      build: "0.750.0.7502041",
      date: "Dec 08, 2026",
      notes: "DataModelDiff exposed, Class Blob removed, AdaptiveAnimation flags updated."
    },
    {
      channel: "MacPlayer",
      hash: "version-9dfb6a41b3924b16",
      build: "0.750.0.7502041",
      date: "Dec 08, 2026",
      notes: "0.750 client release matching WindowsPlayer API surface."
    },
    {
      channel: "Studio64",
      hash: "version-1c723b482cbb4ba4",
      build: "0.750.0.7502041",
      date: "Dec 08, 2026",
      notes: "BuiltInPlugins Luau bytecode refreshed across animation & importer suites."
    },
    {
      channel: "WindowsPlayer",
      hash: "version-a6be0dc9d0dd480e",
      build: "0.749.0.7491426",
      date: "Dec 01, 2026",
      notes: "ConfigSnapshot API rollout and TaskScheduler pointer shift."
    },
    {
      channel: "MacPlayer",
      hash: "version-b1d67a8b6a484cff",
      build: "0.749.0.7491426",
      date: "Dec 01, 2026",
      notes: "0.749 macOS release with updated Metal pipeline flags."
    },
    {
      channel: "WindowsPlayer",
      hash: "version-2c6fd5e09aaf4cfa",
      build: "0.748.0.7481526",
      date: "Nov 17, 2026",
      notes: "0.748 baseline client deployment."
    }
  ],

  docsIndex: [
    {
      nav: "doc-dumper",
      title: "Running the dumper",
      desc: "How to run the dumper yourself"
    },
    {
      nav: "doc-overview",
      title: "Overview",
      desc: "An overview of available endpoints and file formats"
    },
    {
      nav: "doc-mirrors",
      title: "Official Domains and Mirrors",
      desc: "Official domains and mirrors"
    },
    {
      nav: "doc-live",
      title: "Switching to LIVE",
      desc: "Configure Roblox to stay on the LIVE channel so your client version matches the latest offsets"
    },
    {
      nav: "methods",
      title: "Methods",
      desc: "Various methods you can utilize in your Roblox externals"
    },
    {
      nav: "doc-tutorials",
      title: "Offset Tutorials",
      desc: "Tutorials on how to manually find some offsets"
    },
    {
      nav: "doc-cpp",
      title: "Auto-updating offsets in C++",
      desc: "Use WinHTTP to fetch offsets.json on launch and keep your application in sync with the live Roblox version"
    }
  ],

  methodsSections: [
    {
      title: "Auto-Update Offsets",
      desc: "Downloads offsets.hpp and fflags.hpp from leitos-offsets.github.io, parses the Roblox version out of the header and rewrites your local files, so your project stays in sync after every client update.",
      code: `#pragma once
#include <string>
#include <fstream>
#include <filesystem>
#include <regex>

// Any HTTP client works here (WinHTTP, cpp-httplib, cpr, ...).
inline bool AutoUpdateOffsets(const std::filesystem::path& dir = ".") {
    const std::string host = "https://leitos-offsets.github.io";
    const std::string base = host + "/Latest%20Offsets-FFlags%20(Overview)"; // dump folder

    const std::string offsets = http::get(base + "/Offsets.hpp");
    const std::string fflags  = http::get(base + "/FFlags.hpp");
    if (offsets.empty() || fflags.empty()) return false; // offline or endpoint moved

    // " *  Roblox Version  : version-70bb79661b974de9"
    std::smatch match;
    const std::regex pattern(R"(Roblox Version\\s*:\\s*(version-[0-9a-f]+))");
    if (!std::regex_search(offsets, match, pattern)) return false;

    std::ofstream(dir / "offsets.hpp", std::ios::trunc) << offsets;
    std::ofstream(dir / "fflags.hpp",  std::ios::trunc) << fflags;
    std::ofstream(dir / ".offsets-version", std::ios::trunc) << match[1].str();

    return true;
}`
    }
  ],

  docPages: {
    "doc-dumper": {
      title: "Running the dumper",
      lead: "How to set up and execute the Roblox offset & FFlag dumper locally.",
      sections: [
        {
          heading: "Installation",
          paragraphs: [
            "Download the latest dumper release archive (release.zip) and extract all files into an empty working folder."
          ]
        },
        {
          heading: "How to Run",
          listType: "ol",
          items: [
            "Open the Roblox desktop client and join the dumper environment place.",
            "Once fully loaded in-game, execute run_dumper.bat from your extracted folder.",
            "Wait for the console pass to finish; generated offsets and FFlags will be saved inside a version-xxxxxxxx/ directory."
          ]
        }
      ]
    },
    "doc-overview": {
      title: "Overview",
      sections: [
        {
          cards: [
            {
              title: "Latest Offsets",
              table: {
                headers: ["Format", "Endpoint"],
                rows: [
                  ["C++ Header (HPP)", "/offsets.hpp"],
                  ["C++ Struct Header", "/struct.hpp"],
                  ["C# / CS", "/offsets.cs"],
                  ["JSON (Decimal)", "/offsets.json"],
                  ["JSON (Hexadecimal)", "/offsetshex.json"],
                  ["Plain Text", "/offsets.txt"]
                ]
              }
            },
            {
              title: "Latest FFlags",
              table: {
                headers: ["Format", "Endpoint"],
                rows: [
                  ["C++ Header (HPP)", "/fflags.hpp"],
                  ["C# / CS", "/fflags.cs"],
                  ["JSON (Decimal)", "/fflags.json"],
                  ["JSON (Hexadecimal)", "/fflagshex.json"],
                  ["Plain Text", "/fflags.txt"]
                ]
              }
            }
          ]
        }
      ]
    },
    "doc-mirrors": {
      title: "Official Domains and Mirrors",
      lead: "Mirror roles, failover strategy, and avoiding unofficial reuploads.",
      sections: [
        {
          heading: "Mirror Types",
          table: {
            headers: ["Role", "Pattern", "Notes"],
            rows: [
              ["Primary domain", "https://offsets.imtheo.lol", "Primary service infrastructure."],
              ["Dedicated mirror", "https://offsets.femboythighs.org", "Separate server infrastructure — independent fallback."],
              ["Domain-only mirror", "https://offsets.uwuhook.club", "Points to primary infrastructure — not an independent fallback."]
            ]
          }
        },
        {
          heading: "Using a Mirror",
          paragraphs: [
            "Swap only the domain prefix on root or versioned paths (for example /offsets.json or /version-id/offsets.hpp).",
            "Configure auto-updaters to fall back from your primary host to a dedicated separate-infrastructure mirror, and avoid untrusted third-party proxies."
          ]
        }
      ]
    },
    "doc-live": {
      title: "Switching to LIVE",
      lead: "Configure Roblox to stay on the LIVE (production) channel so your client version matches dumped offsets.",
      sections: [
        {
          heading: "Why LIVE Channel Matters",
          paragraphs: [
            "Offsets are dumped exclusively against the LIVE production channel. If your bootstrapper switches to an A/B or zcanary channel, pointer offsets will mismatch."
          ]
        },
        {
          heading: "Force Roblox onto the LIVE Channel",
          listType: "ol",
          items: [
            "Download and launch Fishstrap from https://fishstrap.app/ (Fishstrap.exe).",
            "Open Configure Settings.",
            "Navigate to the Deployment tab.",
            "Set Channel to production and press Enter.",
            "Set Automatic channel change action to Never change.",
            "Save settings and launch Roblox through Fishstrap."
          ]
        }
      ]
    },
    "doc-tutorials": {
      title: "Offset Tutorials",
      lead: "Manual reverse-engineering notes using IDA Pro or Ghidra.",
      sections: [
        {
          heading: "PlayerConfigurerPointer",
          paragraphs: [
            "Search for string 00000000-0000-0000-0000-00000000, follow XREFs, and inspect the decompiled guard returning *(qword + 0x18)."
          ]
        },
        {
          heading: "LightingValid and SkyValid",
          paragraphs: [
            "Locate string \"bindWorkspace() called with no Workspace\" inside RenderView::bindWorkspace and scroll up to spot LightingValid (0x148) and SkyValid (0x2BD)."
          ]
        },
        {
          heading: "ForceNewAFKDuration",
          paragraphs: [
            "Search string PartyPlayerInactivityTimeoutInSeconds, locate lea r8, ForceNewAFKDurationFlag, and check the second XREF where *(a1 + 0x1F8) == 1."
          ]
        },
        {
          heading: "RawScheduler & Job Offsets",
          paragraphs: [
            "Search \"Can't initialize the TaskScheduler before flags have been loaded\" for RawScheduler, and \"TaskScheduler::Job:\" to identify JobStart (0x1D0), JobEnd (0x1D8), and JobName (0x18)."
          ]
        },
        {
          heading: "Any FFlag in IDA",
          paragraphs: [
            "Search the flag name without its prefix (e.g. TaskSchedulerTargetFps) and follow the XREF to FLog::RegisterInt(..., &DFIntTaskSchedulerTargetFps, 2)."
          ]
        },
        {
          heading: "FastVarType Enum",
          code: `enum FastVarType {
    FASTVARTYPE_INVALID = 0x0,
    FASTVARTYPE_STATIC  = 0x1,
    FASTVARTYPE_DYNAMIC = 0x2,
    FASTVARTYPE_SYNC    = 0x4,
    FASTVARTYPE_LOG     = 0x8,
    FASTVARTYPE_ANY     = 0x7F
};`
        }
      ]
    },
    "doc-cpp": {
      title: "Auto-updating offsets in C++",
      lead: "Use WinHTTP to check /roblox/version on launch and cache offsets.json locally.",
      sections: [
        {
          heading: "Strategy & Prerequisites",
          paragraphs: [
            "Fetch GET /roblox/version on startup, compare against a cached offsets.version file, and only re-download GET /offsets.json when the version hash changes.",
            "Requires Windows (#pragma comment(lib, \"winhttp.lib\")) and nlohmann/json."
          ]
        },
        {
          heading: "WinHTTP Helper & Cache Sync",
          code: `#pragma comment(lib, "winhttp.lib")
#include <winhttp.h>
#include <nlohmann/json.hpp>
#include <filesystem>
#include <fstream>
#include <string>

std::string HttpGet(const wchar_t* host, const wchar_t* path) {
    HINTERNET hSession = WinHttpOpen(L"LeitosOffsets/1.0", WINHTTP_ACCESS_TYPE_DEFAULT_PROXY, nullptr, nullptr, 0);
    HINTERNET hConnect = WinHttpConnect(hSession, host, INTERNET_DEFAULT_HTTPS_PORT, 0);
    HINTERNET hRequest = WinHttpOpenRequest(hConnect, L"GET", path, nullptr, WINHTTP_NO_REFERER, WINHTTP_DEFAULT_ACCEPT_TYPES, WINHTTP_FLAG_SECURE);

    std::string body;
    if (WinHttpSendRequest(hRequest, nullptr, 0, nullptr, 0, 0, 0) && WinHttpReceiveResponse(hRequest, nullptr)) {
        DWORD size = 0;
        while (WinHttpQueryDataAvailable(hRequest, &size) && size > 0) {
            std::string chunk(size, '\\0');
            DWORD read = 0;
            if (WinHttpReadData(hRequest, chunk.data(), size, &read)) body.append(chunk.data(), read);
        }
    }
    WinHttpCloseHandle(hRequest);
    WinHttpCloseHandle(hConnect);
    WinHttpCloseHandle(hSession);
    return body;
}

uintptr_t GetOffset(const nlohmann::json& data, const std::string& cls, const std::string& field) {
    if (data.contains("Offsets") && data["Offsets"].contains(cls) && data["Offsets"][cls].contains(field)) {
        return data["Offsets"][cls][field].get<uintptr_t>();
    }
    return 0;
}`
        }
      ]
    }
  }
};
