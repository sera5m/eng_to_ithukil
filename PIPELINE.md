# Candidate pipeline (theory)

Stage 0: English (or LLM weight-space concept groupings) → structured concepts.

Then:
1. Expand into Ithkuil (or lightly extended Ithkuil) to force remaining ambiguity to be marked or rejected.
2. Project the structured Ithkuil form into ikitaku memetic / F(x)+c space.

Goal: treat extractable LLM representations as synthetic training data that can be turned into structured concepts for the reasoner. Backpropagation target is not "English nouns → Ithkuil words" but "English nouns → the attribute bundles and role choices those nouns were standing in for."

## Feasibility

- Plato’s Key (Hazy Research, 2026-11-25) shows factual-recall keys can be extracted from early-to-middle layers and transferred across models via simple rotation + scale (median ~41% accuracy on shared facts). Supports extractable concept-like structures, but limited to factual recall, requires overlapping knowledge, does not cover multi-hop or open generation.
- Ithkuil expansion is practical with existing toolkits (`@zsnout/ithkuil`, Go compose, ithkapp, MCP). The open cost is category choice — the same problem already identified for human thought dumps.
- Projection from structured Ithkuil (JSON/gloss) into ikitaku bags is straightforward once categories are known.

Overall: feasible as a research prototype for factual and lightly structured concepts. Not a general solution for arbitrary thought. Success gated by extraction cleanliness and category-choice uniqueness.

## Counterexamples that improve the method

1. Non-overlapping knowledge: rotation map fails when models do not share the fact. Restrict to overlap set or fall back to surface + parse.
2. Dark / non-factual structure: only a fraction of latent knowledge is recoverable as keys; multi-hop or procedural material may live elsewhere. Measure failure on multi-hop suite; keep those in surface form longer.
3. Category under-determination: one concept cluster can license multiple Ithkuil configurations. Emit ranked candidates + explicit residual tag instead of guessing.
4. Loss of ordered composition: slot-based morphology can flatten non-commutative operator sequences. Allow multi-word phrases or adjuncts and record order explicitly in the projection.
5. Synthetic contamination: LLM-derived concepts can reinforce the model's own errors. Accept only expansions that survive a small gold check or carry a low-confidence evidential.

## Suggested improvements

- Start with a closed test set of factual/relational concepts that both extraction and Ithkuil can handle. Measure uniqueness and residual rate before scaling.
- Constrain the LLM skill to output category choices only; let the composer emit the form.
- Keep a hard reject/unknown path. Under-determined cases stay as surface concepts + "unresolved" tag.
- Prefer adding a few domain roots or using existing affixes over forking the morphology.
- Log every automatic expansion (source key, categories, form, confidence) so residual entropy is measured.

Not implemented.
