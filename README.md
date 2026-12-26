# Mystery Analyzer

**Mystery Analyzer** is a detective investigation game focused on examining evidence, comparing accounts, and solving interconnected mysteries.

Players investigate cases by reviewing people, statements, physical and digital evidence, and event timelines before forming a final deduction. The application is being developed around reusable case data and an investigation workflow, with Python and Django now guiding backend development.

## Technology Stack

| Area | Technology | Status |
|---|---|---|
| Frontend | HTML, CSS, JavaScript | Initial implementation |
| Backend | Python, Django | Current development direction |
| API | Django REST Framework | Configured; integration pending |
| Database | SQLite | Configured; migrations pending |

Initially, backend development was being carried out in C++. The project is now transitioning to Python and Django.

## Investigation Systems

The following components are planned and have not yet been fully implemented:

| Concept | Intended application |
|---|---|
| Graphs | Model connections between people, evidence, locations, and events |
| Dictionaries / hash maps | Retrieve case records and entities by ID |
| Sets | Track discovered evidence and prevent duplicates |
| Queues | Process pending leads and investigation tasks |
| Stacks | Support investigation history and backtracking |
| Priority queues / heaps | Prioritise leads when appropriate |
| Trees | Organise hierarchical case information |
| Searching and sorting | Retrieve records and organise timelines |
| BFS and DFS | Explore relationships within a case |

Each structure will be introduced where it supports a defined investigation feature.

## Planned Features

- Multiple independent detective cases
- Case archive and case briefings
- Suspect profiles and witness statements
- Evidence collection and review
- Timeline reconstruction
- Optional relationship exploration
- Investigation progress and final deductions

## Product and Design

The primary experience is an investigation desk. The relationship map is an optional tool; a connection between two entities does not constitute proof by itself.

- [Figma design source](https://www.figma.com/design/GyO4a4UlVUWZHpjqwYgl1p)
- [Design handoff](docs/design/README.md)
- [Multi-case architecture](docs/architecture/MULTI_CASE_ARCHITECTURE.md)

## Repository Structure

```text
Mystery-Analyzer/
├── backend/
│   ├── config/
│   ├── core/
│   ├── manage.py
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
│   └── main.cpp             # Earlier C++ implementation
├── tests/
├── .gitignore
└── README.md
```

## Development Status

**Current stage:** Backend transition and application development.

The project was initially being developed in C++. Backend development is now moving to Python and Django. The initial Django project structure and health endpoint have been added. Local execution and endpoint validation are pending. Database models, investigation systems, and frontend integration remain under development.

## Goal

Build a reusable detective investigation application in which players examine evidence, compare accounts, reconstruct events, and reach defensible conclusions.

---

**Repository:** [Mystery Analyzer](https://github.com/bytebysam/mystery-analyzer)
