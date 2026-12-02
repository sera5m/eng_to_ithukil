# ROATE state and part-of-speech expansion

Decision (2026-12-01): expand ROATE’s free-atom model to cover Ithkuil-style semantic roles, explicit attachment, and the descriptor/execution-context split as first-class states. Keep ROATE’s sequencing and English-closer noun/verb surface rather than packing into morphological slots.

## Why this direction

- ROATE atoms already map directly to edge kinds in the ikitaku graph.
- Explicit has-attribute keeps “cat that is orange and large” distinct from free-floating claims.
- Verb split (BE vs directional DO) and property-mode split (static / capability / manner) address English collapses that even ROATE previously left light.
- Role marking becomes a visible atom or edge kind instead of a hidden slot.
- Pronouns remain noun aliases; prepositions remain arrangement operators.

## Enum surface (see roate_pos.h)

- POS: NOUN, PRONOUN, VERB_BE, VERB_DO, DESCRIPTOR, EXEC_CONTEXT, ARRANGEMENT, ROLE, HAS_ATTR, MATH, EVIDENTIAL
- Roles: AGENT, PATIENT, EXPERIENCER, INSTRUMENT, RECIPIENT, CONTENT, FORCE, ORIGIN, LOCUS, DIRECTION, POSSESSOR
- Verb direction: AGENTIVE / PATIENTIVE / NEUTRAL
- Property mode: STATIC / CAPABILITY / MANNER
- Arrangement kind: SPATIAL / COGNITIVE / LOGICAL

## Example (has-attribute + roles)

English: “that orange big cat runs fast”

ROATE sketch:  
cat [HAS_ATTR] (orange DESCRIPTOR STATIC + large DESCRIPTOR STATIC)  
[ROLE AGENT] runs VERB_DO AGENTIVE [EXEC_CONTEXT MANNER] fast

The attachment atom and the role/execution-context atoms are visible; nothing is packed into a single formative.

## Status

Enums are the current working inventory. Further atoms (additional roles, evidential values, math operators) can be added without changing the free-sequencing model.
