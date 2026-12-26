# Mystery Analyzer

**A detective investigation game about examining evidence, uncovering connections, and solving mysteries.**

Mystery Analyzer lets players investigate cases, review suspect information, examine evidence, reconstruct events, and submit a final deduction.

## Tech Stack

| Area | Technology | Status |
|---|---|---|
| Frontend | HTML, CSS, JavaScript | Prototype exists |
| Backend | Python, Django | Selected; setup pending |
| API | Django REST Framework | Planned |
| Database | SQLite | Planned for initial development |

The earlier C++ command-line program is a basic prototype and is no longer the planned backend. The project is transitioning to Python and Django; the migration is not yet implemented.

## Investigation Systems

These are planned engineering components, not completed features:

| Concept | Intended use |
|---|---|
| Graphs | Model connections between people, evidence, places, and events |
| Dictionaries / hash maps | Find case records and entities by ID |
| Sets | Track discovered evidence and prevent duplicates |
| Queues | Process pending leads and investigation tasks |
| Stacks | Support investigation history and backtracking |
| Priority queues / heaps | Prioritise leads when useful to gameplay |
| Trees | Organise genuinely hierarchical case information |
| Searching and sorting | Find records and reconstruct ordered timelines |
| BFS and DFS | Explore case relationships |

We'll introduce each structure only when it supports a real investigation feature.

## Planned Features

- Multiple independent detective cases
- Case archive and case briefings
- Suspect profiles and witness statements
- Evidence collection and review
- Timeline reconstruction
- Optional relationship exploration
- Investigation progress and final deductions

## Product & Design

The main experience is an investigation desk, not a data-structure visualiser. The relationship map is an optional tool; a connection between two entities is not proof by itself.

- [Figma design source](https://www.figma.com/design/GyO4a4UlVUWZHpjqwYgl1p)
- [Design handoff](docs/design/README.md)
- [Multi-case architecture](docs/architecture/MULTI_CASE_ARCHITECTURE.md)

## Repository Structure

```text
Mystery-Analyzer/
├── backend/                 # Planned Django application
│   └── requirements.txt
├── frontend/
│   ├── index.html
│   ├── case.html
│   ├── style.css
│   └── script.js
├── docs/
│   ├── architecture/
│   └── design/
├── src/
│   └── main.cpp             # Legacy C++ prototype
├── tests/
├── .gitignore
└── README.md
```

## Development Status

**Current stage:** Early prototype and backend migration planning.

The existing frontend and basic C++ menu are prototypes. Django setup, database models, investigation systems, and frontend integration are still to be built.

## Goal

Build a reusable detective investigation application where players examine evidence, compare accounts, reconstruct events, and reach defensible conclusions.

---

**Repository:** [Mystery Analyzer](https://github.com/bytebysam/mystery-analyzer)
