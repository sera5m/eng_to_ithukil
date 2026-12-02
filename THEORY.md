# English → structured concepts mapping (theory)

Working model established in conversation, 2026-12-01.

## Base mapping

- **Nouns** = variables (named bundles of attributes; aliases for a thing-with-properties).
- **Verbs** = formulas / operators (the atomic F that relates variables).
- **Adjectives / adverbs** = property or context modifiers (the +c that specializes a variable or constrains a formula).
- **Prepositions / relational signs** = arrangement operators (argument slots, direction, scope).

Nouns are not primitives. Expanding an English noun recovers the attribute bundle and role choices it was standing in for.

## Tweaks required for the mapping to hold

1. A noun may be either a pure variable *or* a frozen formula-alias (e.g. "destruction"). Expansion must decide which.
2. A preposition may be promoted to formula when the verb is light or copular ("is on", "took a shower").
3. Some adjectives are partial formulas that require an extra arrangement slot (comparison, degree, etc.).
4. Keep an explicit "unresolved" flag whenever expansion cannot decide between the above.

These four are the current minimal set that keeps the mapping useful under real English.

## Relation to Ithkuil

New Ithkuil already forces most of the above to be overt via cases, configuration, and affixes. Preferred path is to use existing Ithkuil machinery and extend only where a clean equivalent is missing (especially a freely composable state-change operator and a few ultra-light functional atoms), rather than maintain a parallel inventory.

Closest existing covers:
- Directional "toward" → Allative
- Origin / "from" → Ablative or Originative
- Static locus → Locative
- Relational "of" → Genitive / Originative / Attributive
- Means → Instrumental
- Aggregation → Configuration + quantifying affixes
- Evidentiality → existing Sanction / Validation categories

## Status

Theory under active stress-testing with simple English examples and counterexamples. Not yet implemented.
