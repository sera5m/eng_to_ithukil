# Brain context wrapping and nouns as category aliases

Working notes from conversation (2026-12).  
How the human brain appears to wrap context, and how nouns function as aliases for classified sensory bundles.

## Core observations

1. **Context wrapping**  
   The brain does not store bare concepts. It wraps them in layers of context (spatial, time, function, sensory detail, prior knowledge).  
   High ROATE makes the same wrapping explicit with FRAME, ROLE, ARRANGEMENT, and HAS_ATTR atoms.

2. **Nouns as aliases**  
   A noun is not a primitive thing. It is an alias for:  
   “thing in this category (by function or what it does) with THESE attributes.”  
   The attributes are grounded in sensory data.  
   Example: “cat” → platonic/category concept [cat] + the specific attributes of this instance (orange, large, running), wrapped into the current context.

3. **Sensory-to-classification mapping**  
   Incoming sensory data is mapped onto a classification or idealized (platonic) form.  
   The specific instance is the category plus the distinguishing attributes that were observed or inferred.  
   Attributes are then carried as context (adjectives, manner, location, etc.).

4. **Structure**  
   - Category / platonic form = stable core (what kind of thing, what it does).  
   - Attributes = variable sensory or functional bindings wrapped around the core.  
   - Context frames = the outer wrappers (when, where, why, claim status, etc.).  
   This matches the High ROATE construction:  
   `ENTITY [QUANT] (HAS_ATTR PROPERTY mode)* [ROLE] [FRAME]*`

## Relation to known work

- **Prototype theory** (Rosch, 1970s): categories are organized around best examples and shared attributes, not necessary-and-sufficient definitions. Membership is graded. A robin is a better “bird” than a penguin because it shares more of the central attributes.<grok type="render_inline_citation" citation_id="175" />
- **Cognitive linguistics / idealized cognitive models** (Lakoff): nouns and categories are radial structures built from central cases plus extensions; attributes and function matter more than classical definitions.
- **Generative Lexicon / qualia structure**: nouns carry formal (what it is), constitutive (what it is made of), telic (what it is for / function), and agentive (how it came to be) roles. Function and attributes are first-class.<grok type="render_inline_citation" citation_id="156" />
- **Sensory lexicon studies**: different senses distribute unevenly across nouns, verbs, and adjectives; sensory attributes are encoded differently by category. Sound leans verbal; many visual and tactile attributes lean nominal or adjectival.<grok type="render_inline_citation" citation_id="155" />
- **Platonic Representation Hypothesis** (Huh et al. 2024 and follow-ups): models (and by extension cognitive systems) converge on shared abstract representations of reality. A “platonic cat” is the stable cross-instance core; specific cats are that core plus attribute displacements.<grok type="render_inline_citation" citation_id="165" />

These lines of work already treat nouns as category pointers plus attribute bundles grounded in perception, and treat context as something that wraps or modifies the core. The High ROATE atom set is a explicit, compositional version of the same idea.

## Unclear points (for clarification if needed)

- Exact boundary between “category by function” and “category by sensory appearance.” Both appear; function seems primary in many cases (“tool,” “container”), sensory appearance primary in others (“red,” “furry”).
- Whether the platonic core is stored as a single prototype, a set of exemplars, or a more abstract schema. Current notes treat it as the stable alias target; the attribute list is what varies.
- How deeply nested the context wrappers go in ordinary thought (one frame vs. stacked frames). High ROATE allows arbitrary stacking; real cognition may have practical limits.

## Status

These notes capture the current discoveries on context wrapping and noun-as-alias. They align with existing cognitive-linguistic and representation work rather than contradicting it. The explicit atom form in High ROATE is the engineering version of the same structure.
