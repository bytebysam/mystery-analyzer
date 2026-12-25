# Mystery Analyzer

**A detective investigation platform for exploring cases, examining evidence, and uncovering connections.**

Mystery Analyzer is a mystery-solving application in which players investigate cases, review evidence, examine suspect information, and reconstruct events to uncover what happened.

## Tech Stack

### Current prototype
- **C++** — Basic command-line application and investigation menu
- **HTML, CSS, JavaScript** — Frontend prototype

### Planned integration
- **SQLite** — Persistent storage for cases, suspects, evidence, and investigation records
- **C++ investigation engine** — Core investigation logic and data processing
- **C++ API** — Communication between the frontend and investigation engine

## Data Structures & Algorithms

The following structures and algorithms are planned for the investigation engine. They are not all implemented in the current prototype yet.

| Data structure / algorithm | Planned application |
|---|---|
| **Graphs** | Model connections between suspects, evidence, locations, and events |
| **Hash Tables** | Quickly look up case records, suspects, and evidence by ID |
| **Stacks** | Support backtracking through previously explored leads |
| **Queues** | Manage pending leads and investigation tasks |
| **Trees** | Organize case information and hierarchical evidence categories |
| **Priority Queues** | Prioritize leads based on investigation relevance |
| **Sorting & Searching** | Find, filter, and organize case records |
| **BFS & DFS** | Explore direct and indirect relationships in the case network |

As each feature is implemented and tested, its status will be updated here.

## Planned Features

- Interactive detective investigations
- Evidence collection and review
- Suspect profiles and motive analysis
- Witness statements and timeline reconstruction
- Relationship exploration between case entities
- Searchable case records
- Case resolution system

## Product & Design Direction

Mystery Analyzer is designed to support multiple independent detective cases through one reusable investigation experience. Players select a mystery from a Case Archive, inspect its people and evidence, reconstruct events, and submit a final deduction.

The relationship graph primarily powers investigation logic behind the scenes. A relationship map is an optional tool rather than the default gameplay screen; connections alone are never treated as proof.

- [Figma design source](https://www.figma.com/design/GyO4a4UlVUWZHpjqwYgl1p)
- [Design handoff and current screens](docs/design/README.md)
- [Proposed multi-case architecture](docs/architecture/MULTI_CASE_ARCHITECTURE.md)

The current primary investigation-desk design is [The Final Commit / Investigation Desk](https://www.figma.com/design/GyO4a4UlVUWZHpjqwYgl1p?node-id=8-6).

## Project Structure

```text
Mystery-Analyzer/
├── frontend/
│   ├── index.html
│   ├── case.html
│   ├── style.css
│   └── script.js
├── src/
│   └── main.cpp
├── include/
├── database/
├── tests/
├── .gitignore
└── README.md
```

## Development Status

**Current stage:** Early prototype.

The current C++ program provides a basic command-line menu. The richer investigation workflow, data-structure implementations, and database integration are under development.

## Project Goal

To build a practical detective investigation application that uses multiple data structures and algorithms to organize information, explore relationships, and help players reason through a mystery.

---

**Author:** bytebysam  
**Repository:** [Mystery Analyzer](https://github.com/bytebysam/mystery-analyzer)
