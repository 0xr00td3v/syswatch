# Syswatch — Development Roadmap

## Overview

This roadmap defines the development milestones required to deliver the first stable release of Syswatch (`v1.0`).

Each milestone must be implemented in an independent branch, validated, and integrated into `main` through a pull request.

**Target release:** `v1.0`

---

## Milestone 01 — Project Bootstrap

**Branch:** `feat/bootstrap`

- [ ] Initialize the Git repository.
- [ ] Establish the project directory structure.
- [ ] Define application metadata using macros.
- [ ] Implement header guards.
- [ ] Implement the application entry point.
- [ ] Compile and execute the application.
- [ ] Validate the expected output.
- [ ] Open and merge the pull request.

## Milestone 02 — Interactive Menu

**Branch:** `feat/interactive-menu`

- [ ] Define the public menu interface.
- [ ] Implement the menu module.
- [ ] Display available application options.
- [ ] Implement the main interaction loop.
- [ ] Handle user input.
- [ ] Validate invalid options.
- [ ] Implement the exit option.
- [ ] Open and merge the pull request.

## Milestone 03 — Shared State

**Branch:** `feat/session-state`

- [ ] Define the shared state interface.
- [ ] Declare shared variables using `extern`.
- [ ] Define shared variables in a single translation unit.
- [ ] Implement session counters.
- [ ] Implement session statistics.
- [ ] Validate state consistency across modules.
- [ ] Open and merge the pull request.

## Milestone 04 — System Information

**Branch:** `feat/system-info`

- [ ] Research the Linux `/proc` filesystem.
- [ ] Define the system information interface.
- [ ] Implement the system information module.
- [ ] Retrieve kernel information.
- [ ] Retrieve system uptime.
- [ ] Handle file access and reading errors.
- [ ] Integrate the module into the interactive menu.
- [ ] Open and merge the pull request.

## Milestone 05 — Memory Monitor

**Branch:** `feat/memory-monitor`

- [ ] Research `/proc/meminfo`.
- [ ] Define the memory monitor interface.
- [ ] Implement the memory information parser.
- [ ] Retrieve total memory.
- [ ] Retrieve available memory.
- [ ] Calculate estimated used memory.
- [ ] Calculate memory utilization percentage.
- [ ] Display memory utilization bars.
- [ ] Handle reading and parsing errors.
- [ ] Integrate the module into the interactive menu.
- [ ] Open and merge the pull request.

## Milestone 06 — CPU Monitor

**Branch:** `feat/cpu-monitor`

- [ ] Research `/proc/cpuinfo` and `/proc/stat`.
- [ ] Define the CPU monitor interface.
- [ ] Retrieve processor information.
- [ ] Retrieve logical processor count.
- [ ] Investigate CPU utilization calculations.
- [ ] Implement CPU utilization monitoring.
- [ ] Display CPU statistics.
- [ ] Handle reading and parsing errors.
- [ ] Integrate the module into the interactive menu.
- [ ] Open and merge the pull request.

## Milestone 07 — Quality Assurance

**Branch:** `test/system-validation`

- [ ] Validate application behavior.
- [ ] Test individual modules.
- [ ] Test module integration.
- [ ] Test invalid user input.
- [ ] Test edge cases.
- [ ] Validate resource calculations.
- [ ] Check memory safety.
- [ ] Review error handling.
- [ ] Compile without warnings.
- [ ] Resolve identified issues.
- [ ] Open and merge the pull request.

## Milestone 08 — Release Engineering

**Branch:** `release/v1.0`

- [ ] Finalize the Makefile.
- [ ] Verify build and clean commands.
- [ ] Complete `README.md`.
- [ ] Complete `ARCHITECTURE.md`.
- [ ] Complete `LEARNING.md`.
- [ ] Complete `GIT_WORKFLOW.md`.
- [ ] Update `CHANGELOG.md`.
- [ ] Select and include an open-source license.
- [ ] Update application version.
- [ ] Perform final application validation.
- [ ] Open and merge the release pull request.

---

## Release v1.0

### Release Checklist

- [ ] All milestones completed.
- [ ] All required pull requests merged.
- [ ] All tests passing.
- [ ] No known critical bugs.
- [ ] No compiler warnings.
- [ ] Documentation completed.
- [ ] Working tree clean.
- [ ] Main branch synchronized.
- [ ] Create annotated Git tag `v1.0`.
- [ ] Push tag to GitHub.
- [ ] Publish GitHub Release.
- [ ] Publish release notes.

---

## Definition of Done

A task is considered complete when:

- The implementation satisfies its requirements.
- The code compiles without warnings.
- The expected behavior has been verified.
- Errors and relevant edge cases are handled.
- The implementation can be explained by its author.
- Changes follow the Conventional Commits specification.
- Documentation is updated when necessary.

## Engineering Principles

- Understand before implementing.
- Keep modules focused and independent.
- Prefer simplicity over unnecessary complexity.
- Validate assumptions through experimentation.
- Document technical decisions.
- Maintain a consistent Git history.
- Use artificial intelligence as a mentor, not as a replacement for reasoning.

---

*Syswatch — Level 01 of a long-term computer science and systems engineering journey.*
