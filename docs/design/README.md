# Mystery Analyzer — Design Handoff

This folder records the current product direction and links to the editable Figma source.

## Figma source

**File:** [Mystery Analyzer — UI Design](https://www.figma.com/design/GyO4a4UlVUWZHpjqwYgl1p)

### Current screens

1. [Graph Investigation / Desktop](https://www.figma.com/design/GyO4a4UlVUWZHpjqwYgl1p?node-id=3-2) — earlier exploration of relationship-led investigation.
2. [Relationship Map / Full Screen](https://www.figma.com/design/GyO4a4UlVUWZHpjqwYgl1p?node-id=4-2) — optional relationship exploration view.
3. [The Final Commit / Investigation Desk](https://www.figma.com/design/GyO4a4UlVUWZHpjqwYgl1p?node-id=8-6) — current primary gameplay direction (1440 × 900).

The Figma file is the editable design source of truth. These links open the actual Figma frames; no flattened screenshot is being treated as the implementation.

## Product direction

Mystery Analyzer is a detective game/platform built around multiple independent cases. Players investigate a case through its people, evidence, locations, witness statements, digital records, and timeline. They form a theory and make a final deduction.

The relationship graph is an internal investigation mechanism and an optional player-facing tool. The default experience should feel like a detective's case file, not a graph visualizer or a DSA demonstration.

## Investigation desk principles

- Keep the case brief and current investigation status visible.
- Make people of interest, evidence, witness accounts, and timeline easy to inspect.
- Surface leads as questions, not as automatic accusations.
- Never treat a graph connection as proof by itself.
- Let the player reach and submit the final deduction.

## Visual direction

- Near-black charcoal-indigo surfaces with restrained oxblood accents.
- Aged brass for fine borders and archival details.
- Warm parchment primary text and muted ash secondary text.
- Distinct entity colors for people, evidence, locations, statements, and digital records.
- Gothic/editorial serif headings, readable sans-serif body text, and monospaced case metadata.
- Atmospheric and slightly gothic, while keeping the interface legible and usable.

## Multi-case product model

The game should have a Case Archive from which players select a case. Each case owns its own story, entities, evidence, statements, locations, digital records, timeline, contradictions, and solution. The same investigation interface and underlying engines are reused across cases.

See [Multi-case architecture](../architecture/MULTI_CASE_ARCHITECTURE.md) for the proposed separation of case content from shared investigation systems.

## Status

This is a design handoff and product-direction document. It does not claim that the UI, case manager, graph engine, contradiction engine, or deduction engine are implemented in code.
