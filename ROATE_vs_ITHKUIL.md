# ROATE vs New Ithkuil — why ROATE is parked

## What ROATE was supposed to do

ROATE (Reduced Ontological Ambiguity Technical English) was an intermediate representation intended to sit between raw English (or internal verbal thought) and a reasoner / small classifier. Core requirements:

- Closed inventory of atoms and operators (spatial/role markers drawn from Japanese particles, state-change Δ, aggregation Σ, etc.).
- Mandatory expansion or rejection of light verbs and collapsed prepositions so English surface forms could not silently carry hidden argument structure.
- Evidential / claim-status suffixes so residual entropy was marked rather than invisible.
- Locked alias table: common English phrases expand to a unique base composition; new aliases require human lock.
- Explicit lossy derive/anti-derive step (strip context toward atomic verb, or wrap circumstance).
- Target: lower-entropy tagged form that a miniature classifier or ikitaku-style ladder could consume without recovering structure from co-occurrence statistics.

ROATE was scoped as a hybrid overlay (math symbols + small set of Japanese-style particles + suffixes) that could stay close to English stems. It was never a full independent language.

## Why it is parked

New Ithkuil already implements the same intent with finished, documented morphology and existing toolkits that expose the grammar as structured data (JSON, gloss, compose functions, MCP). The remaining cost for both systems is identical: choosing which categories actually apply before the serial channel times out. Once those choices exist, Ithkuil emission is deterministic. Inventing a parallel inventory no longer pays for itself.

ROATE atoms may be more freely composable in some cases (no full morphological slot system). That advantage is real but smaller than the cost of maintaining a second closed inventory and its alias table. If a specific composition is missing, the cheaper move is to extend the root or affix inventory (or use an adjunct) rather than restart the language.

## Status

ROATE is parked. New Ithkuil + existing toolkits is the current intermediate. Any future root/affix extensions are to be documented here or in the theory notes rather than forking a parallel system.
