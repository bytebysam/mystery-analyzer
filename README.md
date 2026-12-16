# Mystery Analyzer

**A detective investigation platform for exploring cases, examining evidence, and uncovering connections.**

Mystery Analyzer is a web-based mystery-solving experience where players investigate cases, examine evidence, question suspect accounts, and reconstruct event timelines to uncover what happened.

The project uses a range of data structures and algorithms behind the scenes to organize investigation data and support different types of analysis.

## Tech Stack

- **C++** — Planned investigation engine and core logic
- **SQLite** — Planned database integration
- **HTML, CSS, JavaScript** — Web interface
- **C++ API** — Planned backend communication

## Data Structures & Algorithms

The investigation engine is intended to use multiple data structures, each for a specific task:

| Data structure / algorithm | Intended use in Mystery Analyzer |
|---|---|
| **Graphs** | Represent relationships between suspects, evidence, locations, and events |
| **Hash Tables** | Find suspects, evidence, and case records quickly using IDs or keywords |
| **Stacks** | Support investigation backtracking and review of recently inspected items |
| **Queues** | Manage pending leads and investigation tasks in the order they are added |
| **Trees** | Organize case information and nested categories of evidence |
| **Priority Queues** | Bring high-priority leads or evidence to the investigator's attention |
| **Sorting & Searching** | Filter, find, and organize evidence, suspects, and case records |
| **BFS & DFS** | Explore direct and indirect connections in the case relationship network |

These are planned applications for the investigation engine; they will be marked as implemented as the corresponding functionality is built and tested.

## Project Structure

```text
Mystery-Analyzer/
│
├── frontend/
│   ├── index.html
│   ├── case.html
│   ├── style.css
│   └── script.js
│
├── src/
│   └── main.cpp
│
├── include/
├── database/
├── tests/
│
├── .gitignore
└── README.md
```

## Planned Features

- Interactive detective investigations
- Evidence collection and management
- Detailed suspect profiles and motive analysis
- Witness statements and timeline reconstruction
- Relationship exploration between case entities
- Searchable evidence database
- Case resolution system

## Development Status

**Current stage:** Frontend prototype.

The investigation engine, database integration, and C++ API are planned for future development.

## Project Goal

The goal is to build an interactive detective investigation system that demonstrates how different data structures and algorithms can solve practical problems within one cohesive application.

---

**Author:** bytebysam  
**Repository:** [Mystery Analyzer](https://github.com/bytebysam/mystery-analyzer)
