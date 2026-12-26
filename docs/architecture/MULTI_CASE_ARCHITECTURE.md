# Multi-Case Architecture

## Goal

Support multiple independent mysteries through one reusable application. Adding a case should primarily require new case content and a validated solution, not a rewrite of the application.

## Player Flow

1. **Case Archive** — browse available, locked, in-progress, and solved cases.
2. **Case Briefing** — read the premise, setting, known facts, and objective.
3. **Investigation Desk** — inspect people, evidence, locations, witness accounts, digital records, and the timeline.
4. **Optional Relationship Map** — explore relevant connections when useful.
5. **Final Deduction** — submit a theory and support it with case evidence.

## Case Data

Each case should own:

- Metadata: ID, title, synopsis, setting, date, difficulty, and status.
- Narrative: premise, scenes, facts, and progression conditions.
- Entities: people, locations, organisations, and other subjects.
- Evidence: physical evidence, statements, and digital records with provenance.
- Events: timeline entries with time precision and source references.
- Relationships: typed, sourced links between entities.
- Leads and contradictions: references to the facts or statements involved.
- Solution: validated conclusion and supporting evidence.

Identifiers must be scoped to a case so records from different mysteries cannot accidentally connect.

## Backend Direction

**Current direction:** Python and Django, with Django REST Framework for API endpoints and SQLite as the initial database.

Initially, backend development was being carried out in C++. The project is now transitioning to Python and Django. The initial Django project structure has been added; local execution and validation are pending.

## Planned Application Responsibilities

| Component | Responsibility |
|---|---|
| Case management | List, load, and track cases |
| Evidence management | Retrieve and organise evidence with provenance |
| Relationship system | Query case-scoped connections |
| Timeline system | Order events and expose timing conflicts |
| Contradiction system | Compare sourced claims and explain conflicts |
| Progression system | Control narrative reveals and milestones |
| Deduction evaluator | Check a submitted theory against the validated solution |

## Data Structures

Choose structures based on actual gameplay needs:

- Dictionaries and sets for lookup and discovery tracking.
- Graphs for sourced relationships between case entities.
- Queues for pending investigation tasks.
- Stacks for investigation history and backtracking.
- Priority queues when lead prioritisation has clear rules.
- Trees only for information that is genuinely hierarchical.
- Sorting and searching for timelines and case records.

A relationship alone is never proof. Leads must retain references to their source evidence and be explainable to the player.

## Interface

- Case Archive
- Investigation Desk
- Entity and evidence detail views
- Timeline
- Optional Relationship Map
- Final Deduction

## Initial Case

**Case 001 — The Final Commit** is the current design case: a computer science student, Arin Malhotra, is found dead in a college computer lab in 2014. The final narrative, evidence, and solution must be authored and validated as case data; UI placeholders are not canonical story facts.

## Implementation Status

This document describes the planned architecture. The project is transitioning from C++ to Python and Django. The initial Django project structure has been added; local validation, database models, and investigation engines remain pending. Update this section as features are implemented and tested.
