# English → structured concepts mapping (theory)

Working model established in conversation, 2026-12-01. Theory only.

## Base mapping

- **Nouns** = variables (named bundles of attributes; aliases for a thing-with-properties). Expanding an English noun recovers the attribute bundle and role choices it was standing in for. A noun is not a primitive.
- **Verbs** = formulas / operators (the atomic F that relates the variables).
- **Adjectives / adverbs** = property or context modifiers (the +c that specializes a variable or constrains the application of a formula).
- **Prepositions / relational signs** = arrangement operators (they hint at how variables and formulas are composed: argument slots, direction of relation, scope).

This is the cleanest mapping that has held. It is only "decent-ish" because English collapses multiple roles into single surface words, and because some prepositions perform both arrangement and light-verb work.

## Tweaks required for the mapping to hold

These four were agreed as the minimal set that keeps the mapping useful under real English:

1. A noun may be either a pure variable *or* a frozen formula-alias (e.g. "destruction of the city"). Expansion must decide which. Nouns can hide formulas, not just attribute bundles.
2. A preposition may be promoted to formula when the verb is light or copular ("is on the table", "took a shower"). The boundary between arrangement operator and formula is not sharp.
3. Some adjectives are partial formulas that require an extra arrangement slot (comparison, degree, etc.). "Larger" is incomplete without a comparison variable.
4. Keep an explicit "unresolved" flag whenever expansion cannot decide between the above.

## Simple examples and counterexamples used to stress-test

Clean cases:
- "The red cat sleeps." — cat = variable, red = property, sleeps = formula. No arrangement needed.
- "The cat sits on the mat." — cat/mat = variables, sits = formula, on = arrangement (locative).
- "She gave the book to him." — she/book/him = variables, gave = three-place formula, to = arrangement (recipient slot).

Counterexamples that forced the tweaks:
- Light/function verbs: "She took a shower." Is "took" the formula and "shower" a variable, or is "shower" a formula-alias and "took" scaffolding? No place in the base mapping for a verb that is only a wrapper.
- Prepositions doing verb work: "The book is on the table." "Is" is nearly empty; "on" carries the relation. Arrangement can become the formula.
- Nouns that are already events: "The destruction of the city was sudden." "Destruction" is a noun (so should be a variable) but is a packaged formula (destroy + arguments).
- Relational adjectives: "a larger cat" — property is incomplete without an arrangement (comparison).

## Relation to Ithkuil and extension preference

New Ithkuil already forces most of the above to be overt via cases, configuration, specification, and affixes. Preferred path is to use existing Ithkuil machinery and extend only where a clean equivalent is missing, rather than maintain a parallel inventory (ROATE).

Closest existing covers for the atoms previously discussed:
- Directional heading / "toward" (へ) → Allative case (ALL). Marks direction of motion, explicitly not final destination.
- Origin / "from" (から) → Ablative (ABL) for directional motion away, or Originative (OGN) for source/native context.
- Static locus / "at/in/on" (に) → Locative (LOC).
- Domain / relational "of" (の) → Genitive (GEN), Originative (OGN), or Attributive (ATT). Ithkuil splits what English collapses.
- Means / location of action (で) → Instrumental (INS) or Locative.
- State change / transform (Δ) → motion roots + Completive version, or specific change-of-state roots/affixes. No single freely composable operator yet.
- Aggregation (Σ) → Configuration (Composite/Coalescent etc.) + quantifying affixes.
- Math/logic symbols → existing relational/modality affixes, or adjuncts.
- Evidential / claim-status → existing Sanction, Validation, and modality/illocution categories.

What is not already covered cleanly:
- A single freely composable Δ that works on arbitrary roots the way a functional atom would.
- Extremely lightweight non-slot-based composition (Ithkuil is regular but slot-driven).
- A few ultra-specific particles if wanted as one-character free atoms rather than full cases.

Cheap extension moves if needed: use existing cases as the spatial/relational layer; add a small number of new VxCs affixes only for pure functional operators that have no clean case; keep new roots domain-specific and documented.

Example of Ithkuil density already matching the goal: root `-kš-` (felid/cat) + stem/basic spec + default grammar + case → `akšala` for "a cat" as subject/experiencer. Zero residual ambiguity on the marked categories. English "cat" is the alias that hid those choices.

## Status

Theory under active stress-testing. The four tweaks are locked as the current minimal set. Not implemented.
