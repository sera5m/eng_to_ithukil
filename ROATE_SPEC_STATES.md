# High ROATE — complete atom inventory (pure composition)

Locked 2026-12-02 (updated with quant, negation, modality, aspect, similarity, existence bounds).

High ROATE is the zero-ambiguity language of thought forms.  
Every logical distinction is an explicit atom.  
Formulas are compositions of primitive operators + roles + frames.  
There are no named verb types and no hidden slots.

Low ROATE is out of scope; it is only a recoverable collapse of a High form.

## Atom classes (closed)

| Class | Covers | Job |
|-------|--------|-----|
| ENTITY | noun, pronoun | named variable / attribute bundle (pronoun = alias) |
| HAS_ATTR | (invisible in English) | explicit attachment of a property |
| PROPERTY | adjective, many adverbs | content; carries mode |
| PRIMITIVE | verb via composition | formula building block |
| ROLE | thematic / semantic role | participant function |
| ARRANGEMENT | preposition, some conjunctions | how pieces are composed |
| FRAME | mood, aspect, modality, evidential, bounds | wrapper |
| OPERATOR | math / logic (includes NOT) | first-class atom |
| QUANT | number, part, kind, some/all | quantification |

## Property modes

STATIC, CAPABILITY, MANNER

## Primitive operators (closed)

BE, CHANGE, CAUSE, FROM, TO, AT, HAVE, PERCEIVE, TRANSFER,  
CREATE (on_created / born / make), END (cease / die / destroy — reverse of CREATE),  
SAY, LIKE

A formula is any well-formed composition of these with roles and frames.

## Quantification

ONE, SOME, ALL, MUCH, LITTLE, PART, KIND

## Roles (closed)

AGENT, PATIENT, EXPERIENCER, INSTRUMENT, RECIPIENT, CONTENT, FORCE,  
ORIGIN, LOCUS, DIRECTION, POSSESSOR, BENEFICIARY, STIMULUS

## Frames

NONE, IMPERATIVE, INTERROGATIVE, EVIDENTIAL, SPATIOTEMPORAL, CLAIM,  
MODALITY, ASPECT

## Modality values

CAN, MUST, MAYBE, WANT

## Aspect values

ONGOING, COMPLETED, STARTING, REPEATED, HABITUAL

## Evidential values

DIRECT, INFERRED, REPORTED, HYPOTHESIZED, UNKNOWN

## Operators (includes negation)

NOT, AND, OR, ADD, SUB, MUL, EQ

## Composition rules (High)

1. An ENTITY may receive zero or more HAS_ATTR + PROPERTY pairs and QUANT markers.
2. A formula is a composition of one or more PRIMITIVEs, each able to take ROLEs.
3. Any formula or whole composition may be wrapped by one or more FRAMEs (including MODALITY and ASPECT).
4. ARRANGEMENT, OPERATOR (including NOT), and QUANT atoms may appear where a relation, negation, or quantity is required.
5. Nothing is optional in High ROATE. If a distinction is logically present it must be an atom.

## Mild adaptations

- Birth / coming-into-existence → CREATE (on_created)
- Death / destruction → END (reverse of CREATE)
- Similarity and comparison → LIKE primitive
- Negation is first-class (NOT), not buried inside other operators

## Examples

**“the orange cat”**  
cat ENTITY HAS_ATTR orange PROPERTY STATIC

**“the temperature rises from sunrise and peaks at 1430”**  
temperature ENTITY CHANGE (+) FROM sunrise AT (peak) 1430  
FRAME ASPECT (as needed)

**“I command you, run away now”**  
I ROLE AGENT CAUSE you ROLE RECIPIENT CHANGE TO away  
FRAME IMPERATIVE FRAME SPATIOTEMPORAL now

**“some cats can die”**  
cat ENTITY QUANT SOME  
END  
FRAME MODALITY CAN

## Status

Completed High ROATE base inventory including the previously missing logical distinctions.  
Further atoms only if a new distinction cannot be expressed by composition of this set.
