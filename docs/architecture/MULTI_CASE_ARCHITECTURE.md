# Multi-Case Architecture (Proposed)

## Goal

Support multiple independent mysteries using one reusable application and investigation engine. A new case should primarily require new case content and a validated solution, not a fork or rewrite of the application.

## Player flow

1. **Case Archive** — browse available, locked, in-progress, and solved cases.
2. **Case briefing** — read the premise, setting, known facts, and investigation objective.
3. **Investigation Desk** — inspect people, evidence, locations, witness accounts, digital records, and the timeline.
4. **Optional relationship exploration** — inspect relevant connections when the player chooses to; this is not the default home screen.
5. **Final deduction** — submit a culprit/theory and support it with case evidence.

## Case boundary

Every case is an independent content boundary. A case should own:

- Case metadata: stable ID, title, synopsis, setting, date, difficulty, estimated duration, and status.
- Narrative: premise, scenes, facts disclosed to the player, and progression/unlock conditions.
- Entities: people, locations, organisations, and other case-specific subjects.
- Evidence: physical evidence, statements, and digital records, each with provenance and availability.
- Events: timeline entries with time precision and source references.
- Relationships: typed, sourced links between case entities.
- Contradictions and leads: explainable references to the exact facts/statements in conflict.
- Solution: the validated conclusion and the evidence needed to justify it.

All entity and evidence identifiers should be scoped to a case (for example, `case_id + entity_id`) so records from separate mysteries cannot accidentally connect.

## Shared engines (proposed responsibilities)

| Engine | Responsibility |
|---|---|
| Case Manager | Load, list, validate, and track player progress for cases |
| Story/Progression Engine | Control narrative reveals and investigation milestones |
| Evidence Engine | Retrieve and organise evidence with provenance |
| Relationship Engine | Build and query case-scoped entity relationships |
| Timeline Engine | Order events and expose timing gaps or conflicts |
| Contradiction Engine | Compare sourced claims and identify explainable conflicts |
| Deduction Evaluator | Evaluate a player's submitted theory against the case's validated solution and supporting evidence |

The graph is an implementation detail for much of the experience. A relationship should never be presented as proof merely because two nodes are connected. Leads must retain links to their source evidence and be explainable to the player.

## UI structure

- **Case Archive:** the entry point for multiple mysteries.
- **Investigation Desk:** reusable primary gameplay layout.
- **Entity/evidence detail views:** reusable views populated from the selected case.
- **Timeline:** case-scoped event reconstruction.
- **Relationship Map:** optional advanced view, opened intentionally.
- **Final Deduction:** the player's conclusion and evidence justification.

## Initial case

**Case 001 — The Final Commit** is the current design case: a computer science student, Arin Malhotra, is found dead in a college computer lab in 2014. The case's final narrative, evidence, and solution should be authored and validated as case data; UI placeholder entries are not canonical story facts.

## Implementation status

This document describes the proposed product and architecture. It is not evidence that these engines or the multi-case data model have been implemented. Keep implementation status updated as code is added and tested.
