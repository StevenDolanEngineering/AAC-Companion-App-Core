# AAC Companion App (Frontend Core)

A modern, high-performance cross-platform Augmentative and Alternative Communication (AAC) application built in native C++ using the **SFML 3.0** graphics and audio engine. 

Designed following clinical language engineering principles, this app implements a structured semantic grid layout (Fitzgerald Key style) to aid linguistic development, user pacing, and dependable multi-part-of-speech phrase building.

---

## 🏗 System Architecture & The "Otto" Integration

This project is explicitly decoupled into a high-efficiency visual rendering frontend (this repository) and an offline machine intelligence background service. 

It is designed to natively integrate with **[Autonomous-Assistant ("Otto")](https://github.com/StevenDolanEngineering/Autonomous-Assistant)**, which serves as the local-first "brain" for phrase prediction and contextual automation.

```text
+-----------------------------------+             +----------------------------------+

|      AAC Companion App (C++)      |   Local     |     Autonomous Assistant (Py)    |
|   =============================   |  Zero-Lag   |   ============================   |
|   • SFML 3.0 UI Grid Canvas       | <---------> |   • Quantized Local LLM (Ollama) |
|   • Immediate Mouse/Touch Capture | Loop (JSON) |   • Predictive Corpus Tracking   |
|   • Local Sentence Assembly Buffer|             |   • Device/Sensor Context Layer  |
+-----------------------------------+             +----------------------------------+
```

### Planned Intelligence Pipeline:
1. **Context Broadcast:** The C++ app sends real-time UI states (current screen, active grammatical category, and compiled sentence history) over a local network loop to Otto.
2. **Predictive Text:** Otto processes the current sentence context against a local dictionary engine and returns localized predictive word tokens.
3. **Dynamic Tile Expansion:** The C++ layout manager intercepts the incoming payload and instantly populates dynamic semantic blocks in the grid layout.

---

## 🎨 Layout Blueprint

The user interface matches modern assistive hardware standards, divided into structured visual zones to optimize scannability:

*   **Top: Sentence Bar:** Dynamically compiles selection tokens, featuring dedicated hitboxes to clear individual word items or trigger synthesized audio strings.
*   **Center: Semantic Grid:** An object-oriented layout matrix dividing language cells into distinct, color-coded grammatical quadrants:
    *   *Yellow:* Pronouns (`"I"`, `"You"`)
    *   *Green:* Verbs (`"Want"`, `"Go"`)
    *   *White:* Articles & Conjunctions (`"The"`, `"And"`)
    *   *Blue:* Quick Category Page Triggers (`"Food"`, `"Actions"`)
*   **Bottom: Global Navigation & Settings:** Context hooks for system navigation, alongside an explicit gate for Speech-Language Pathologists (SLPs) to modify client tile sets.

---

## 🛠 Tech Stack & Dependencies

*   **Language:** Modern C++ (C++20 compliant)
*   **Graphics & Windowing:** SFML 3.0 (Graphics, Window, System, Audio)
*   **Build System:** CMake (Version 3.15+)
*   **Package Management:** vcpkg (Manifest Mode enforced)

---

## 🚀 Quickstart & Development Environment Setup

This project uses Visual Studio 2022 (v18 Community/Preview or stable versions) alongside native CMake configurations.

### 1. Prerequisites
Ensure you have the C++ Desktop Development workload installed via the Visual Studio Installer. 

### 2. Standard Folder Structure
```text
AAC_Companion_App/
│
├── CMakeLists.txt        # Master project build generation script
├── CMakePresets.json     # Compiler preset properties targets
├── vcpkg.json            # Automatic dependency manifest mapping
│
├── include/              # Header declarations
│   ├── AACData.h
│   └── AACDisplay.h
│
└── src/                  # Source implementation files
    ├── main.cpp
    └── AACDisplay.cpp
```

### 3. Compilation via Manifest Mode
1. Launch **Visual Studio**.
2. Click **Open a local folder** and target the inner directory containing `CMakeLists.txt`.
3. Go to the top application menu bar and select **Project > Delete Cache and Reconfigure**.
4. The embedded package manager will automatically detect `vcpkg.json`, spin up an isolation compilation instance, and download the 64-bit native binaries for **SFML 3.0** automatically.
5. Select `AAC_Companion_App.exe` from the startup target drop-down menu and press **F5** to build and run.

---

## 🛣 Roadmap

- [x] Establish native CMake project configuration rules for modern environments.
- [x] Configure a scalable type-safe manifest system file for SFML 3.0 dependencies.
- [x] Map the core object-oriented UI rendering blocks (Sentence Bar, Categorized Grid).
- [ ] Implement robust mouse coordinate click lookup bounding loops.
- [ ] Connect a text-to-speech rendering pipeline tool component.
- [ ] Standardize the communication JSON schema packet architecture to integrate Otto.
