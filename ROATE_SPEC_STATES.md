# High ROATE — complete atom inventory (pure composition)

Locked 2026-12-02.

High ROATE is the zero-ambiguity language of thought forms.  
Every logical distinction is an explicit atom.  
Formulas are compositions of primitive operators + roles + frames.  
There are no named verb types and no hidden slots.

Low ROATE is out of scope for this document; it is only a recoverable collapse of a High form.

## Atom classes (closed)

| Class | Covers (traditional surface) | Job |
|-------|------------------------------|-----|
| ENTITY | noun, pronoun | named variable / attribute bundle (pronoun = alias) |
| HAS_ATTR | (invisible in English) | explicit attachment of a property to an entity |
| PROPERTY | adjective, many adverbs | content being attached or used as constraint; carries mode |
| PRIMITIVE | verb (via composition) | formula building block |
| ROLE | case / thematic role | participant function |
| ARRANGEMENT | preposition, some conjunctions | how pieces are composed |
| FRAME | mood, tense scope, evidential, bounds | wrapper (force, time, claim status) |
| OPERATOR | math / logic symbols | first-class atom in the same stream |

## Property modes

- STATIC — inherent or current-state property
- CAPABILITY — capacity
- MANNER — during execution

## Primitive operators (starter closed set)

BE, CHANGE, CAUSE, FROM, TO, AT, HAVE, PERCEIVE, TRANSFER

A formula is any well-formed composition of these with roles and frames.  
No additional “verb type” layer exists.

## Roles (closed)

AGENT, PATIENT, EXPERIENCER, INSTRUMENT, RECIPIENT, CONTENT, FORCE,  
ORIGIN, LOCUS, DIRECTION, POSSESSOR, BENEFICIARY, STIMULUS

## Frames (High ROATE must be able to mark)

NONE (plain assertion — still explicit), IMPERATIVE, INTERROGATIVE,  
EVIDENTIAL, SPATIOTEMPORAL, CLAIM

## Evidential values

DIRECT, INFERRED, REPORTED, HYPOTHESIZED, UNKNOWN

## Composition rules (High)

1. An ENTITY may receive zero or more HAS_ATTR + PROPERTY pairs.
2. A formula is a composition of one or more PRIMITIVEs, each able to take ROLEs.
3. Any formula or whole composition may be wrapped by one or more FRAMEs.
4. ARRANGEMENT and OPERATOR atoms may appear anywhere a relation or math step is required.
5. Nothing is optional in High ROATE. If a distinction is logically present it must be an atom.

## Examples

**“the orange cat”**  
cat ENTITY  
HAS_ATTR  
orange PROPERTY STATIC

**“the temperature rises from sunrise and peaks at 1430”**  
temperature ENTITY  
CHANGE (+)  
FROM sunrise  
AT (peak) 1430  
(roles and any needed frames attached explicitly)

**“I command you, run away now”**  
I ENTITY ROLE AGENT  
CAUSE  
you ENTITY ROLE RECIPIENT  
CHANGE (location)  
TO away  
FRAME IMPERATIVE  
FRAME SPATIOTEMPORAL now

## Status

This is the completed High ROATE base inventory.  
Further primitives, roles, or frames may be added only if a new logical distinction appears that cannot be expressed by composition of the existing set.
