# browser_tab_search_simulator

# Tab Search

A simple browser-style tab search UI built with C++, Dear ImGui, GLFW, and OpenGL.

## Prerequisites

### macOS (Apple Silicon) - 
### (I guess can work on windows also with proper dependencies, but will check later...)

Install dependencies:

```bash
brew install cmake glfw
```

Verify:

```bash
cmake --version
brew list glfw
```

## Build

From the project root:

```bash
mkdir build
cd build

cmake ..
make -j8
```

## Run

From the `build` directory:

```bash
./TabSearch
```

A window should appear containing the ImGui UI.

## Project Structure

```text
tab-search/
├── CMakeLists.txt
├── main.cpp
├── Tab.h
├── SearchEngine.h
├── SearchEngine.cpp
├── imgui/
└── build/
```

## Current Features

* Dear ImGui window
* Search input box
* In-memory tab list
* Linear scan search
* Live filtering as the user types

## Notes

Dear ImGui is an immediate-mode GUI library.

The search runs every frame:

```text
Keyboard Input
      ↓
InputText()
      ↓
Search
      ↓
Redraw Results
```

No explicit text-change callbacks are required.

## Ignore Build Artifacts

`.gitignore`

```gitignore
.DS_Store
build/
.vscode/
```

## Future Work

* Keyboard navigation (↑ ↓ Enter)
* Tab selection
* Case-insensitive search
* Ranking
* Fuzzy matching
* Large-scale tab simulation
* Search performance experiments (linear scan vs trie vs inverted index)
