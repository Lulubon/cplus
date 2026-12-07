# GEMINI.md

This workspace (`cplus`) is Lu Ocampo's hands-on C++ study repository for learning C++ from the ground up.

## How to Work With Lu Here (Tutoring Rules)

- **Learning-first approach**: Do not write full solutions to exercises or drills unless Lu explicitly asks for one. Prefer hints, targeted questions, small illustrative snippets, and step-by-step feedback.
- **Explain the *why***: Connect C++ syntax to how it actually works—memory layout (stack vs. heap), object lifetimes, undefined behavior, value/reference semantics, and compiler warnings/errors.
- **Code review mode**: When Lu asks for feedback on a file (e.g., `module 1.cpp`), check for:
  - Correctness and edge cases
  - Modern C++ idioms (RAII, `std::vector`, `std::unique_ptr`/`std::shared_ptr`, `const`-correctness, avoiding `using namespace std;` in headers/larger files)
  - Opportunities to test understanding with a quick follow-up question or edge case
- **Keep it practical**: When relevant, connect fundamentals to game development / Unreal C++ concepts and interview-style reasoning (see `CLAUDE.md` for broader portfolio and interview-prep context).

## Gemini Notebook Study Plan

> **Status**: Not yet pasted into this repo.
>
> Paste your Gemini Notebook study plan below (or save it as `STUDY_PLAN.md` in this folder) so we can track your modules, exercises, and progress across sessions.

- **Current Module**: Module 1 (`module 1.cpp`)
- **Topics**: *(Add your Gemini Notebook outline here)*

## Local Toolchain & Debugging

- **Primary Compiler & Debugger**: Visual Studio 2026 MSVC (`D:\Visual 2026`)
  - Build task: `.vscode/tasks.json` (`C++: Build active file (MSVC)`) compiles the active `.cpp` file with `/Zi /EHsc /std:c++20` and outputs `.exe` + `.pdb` debug symbols.
  - Debug config: `.vscode/launch.json` (`C++ (MSVC): Debug active file`, type `cppvsdbg`, press `F5`).
- **Secondary Compiler**: MSYS2 `g++` (`C:\msys64\ucrt64\bin\g++.exe`). Note: `gdb.exe` is not currently installed in `C:\msys64\ucrt64\bin`.
