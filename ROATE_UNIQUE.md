# ROATE atoms that do not have a clean 1:1 in New Ithkuil

Pulled from the ROATE spec (ikitaku_roate_spec-1.md). These are the features ROATE forced that standard New Ithkuil does not package as freely composable single atoms.

## Unique ROATE operators

- **`の`** (Spatial Domain Particle): Orthogonal coordinate wrapper. Explicitly binds the attached term strictly to physical geometry / environmental dimensions. Separates physical space from cognitive state.
- **`へ`** (Vector Trajectory / NAVIGATING_TO): Active displacement operator. Defines a dynamic trajectory vector closing topological distance to a destination. Not just direction; active navigation.
- **`Δ`** (State Transformation): Abstract modification of a noun's state. Strictly requires a trailing operational verb token `[VERB]` to specify the mechanical direction of the transform. Freely composable on arbitrary roots.
- **`Σ`** (Structural Summation): Aggregates discrete token series or conceptual vectors into a single unified class or structural chunk.
- **`に`** (Static Intersection Atom): Point intersection, absolute coordinate overlap, or boolean conjunction (∩ or ∧) without spatial motion or active force.
- **`から`** (Divergence Origin Atom): Exact origin boundary or source point of a physical or logical vector breakout.
- **First-class math support**: Math and logic operators (`+`, `-`, `*`, `/`, `=`, `XOR`, and by extension the rest of the arithmetic/relational set) were intended as native language-level atoms, not adjuncts or external notation. They act as absolute logical boundaries for attribute modification and are stored directly as the `kind` field on edges in the ikitaku graph. This is structural: a math expression is a first-class composition inside the language, not a quoted string or separate mode.

## Structural translation matrix (ROATE-specific)

ROATE splits spatial vs cognitive routing explicitly:

- Spatial "At/In/On" → `の に` (point intersection in physical coordinates)
- Spatial "To/Toward" → `の へ` (active travel trajectory)
- Spatial "From/Out of" → `の から` (departure vector)
- Spatial "Through" → composite chain `の から` → `の に` → `の へ`
- Cognitive "In (mood)/At (state)" → `Δ に` (fixed property in abstract layer)
- Cognitive "Becoming" → `Δ へ` (active scalar modification)
- Cognitive "Out of / Due to" → `Δ から` (causal antecedent)
- Structural "With/Plus" → `Σ +`
- Logical "Against/Versus" → `XOR`

## What Ithkuil already covers well

- Directional motion → Allative / Ablative / motion roots (-TR- etc.)
- Static location → Locative
- Origin/source → Originative / Ablative
- Aggregation → Configuration + quantifying affixes
- Evidentiality → Sanction / Validation
- Relational "of" → Genitive / Attributive / Originative

## Gaps ROATE closed that Ithkuil does not (candidates for 5b extension)

1. Explicit physical-vs-cognitive routing split on the same particles (ROATE's `の` vs `Δ` prefix).
2. Freely composable single-symbol state-change operator (`Δ` + trailing verb) that works on arbitrary roots without choosing a dedicated motion or change-of-state root.
3. Lightweight non-slot composition for the atomic particles themselves.
4. **First-class math/logic support as language structure**: operators are native atoms that can appear in the same composition stream as spatial/cognitive particles and are stored as edge kinds. Ithkuil treats most pure math as adjuncts or root-based rather than as a closed first-class operator set inside the morphology.
5. Mandatory locked alias expansion for light verbs before any further processing.

These are the concrete differences to consider when extending Ithkuil 4 toward 5b.
