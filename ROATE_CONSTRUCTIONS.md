# High ROATE — construction patterns

How every base type is assembled from the closed atom inventory.  
High ROATE only. Zero residual ambiguity. Pure composition (no named verb types).

See `roate_pos.h` and `ROATE_SPEC_STATES.md` for the atom lists.

## Entity (noun / pronoun)

```
ENTITY
  [QUANT]
  (HAS_ATTR PROPERTY [mode])* 
  [ROLE]
```

- Pronoun = ENTITY that is an alias.
- Orange-as-fruit = ENTITY; orange-as-color = PROPERTY.

## Property (adjective / manner adverb)

```
PROPERTY mode:(STATIC | CAPABILITY | MANNER)
  [LIKE ENTITY]
  [QUANT]
```

- “smooth like water” = PROPERTY MANNER LIKE water ENTITY.

## Attachment

```
HAS_ATTR
```

Always explicit between ENTITY and PROPERTY. Never replaced by BE.

## Formula (verb via composition)

```
PRIMITIVE+
  [ROLE]*
  [ARRANGEMENT]
  [FRAME]*
```

Primitives: BE, CHANGE, CAUSE, FROM, TO, AT, HAVE, PERCEIVE, TRANSFER, CREATE, END, SAY, LIKE.

No additional verb-type layer. The composition is the formula.

## Role

```
ROLE:(AGENT | PATIENT | EXPERIENCER | INSTRUMENT | RECIPIENT | CONTENT | FORCE | ORIGIN | LOCUS | DIRECTION | POSSESSOR | BENEFICIARY | STIMULUS)
```

Attaches to an ENTITY or to a PRIMITIVE.

## Arrangement (preposition-like)

```
ARRANGEMENT kind:(SPATIAL | COGNITIVE | LOGICAL)
```

## Frame (mood, aspect, modality, bounds, evidential)

```
FRAME:(NONE | IMPERATIVE | INTERROGATIVE | EVIDENTIAL | SPATIOTEMPORAL | CLAIM | MODALITY | ASPECT)
  [value]
```

- MODALITY values: CAN, MUST, MAYBE, WANT
- ASPECT values: ONGOING, COMPLETED, STARTING, REPEATED, HABITUAL
- EVIDENTIAL values: DIRECT, INFERRED, REPORTED, HYPOTHESIZED, UNKNOWN

## Operator (logic / math)

```
OPERATOR:(NOT | AND | OR | ADD | SUB | MUL | EQ)
```

NOT is first-class.

## Quantification

```
QUANT:(ONE | SOME | ALL | MUCH | LITTLE | PART | KIND)
```

## Full composition (thought / sentence)

```
[FRAME]* 
( ENTITY-construction | formula-construction )+
  [OPERATOR]
  [ARRANGEMENT]
```

Anything logically present must appear as an atom.  
Bullshit, paradoxes, and category errors are legal; they are simply explicit.

## Minimal examples

- orange cat → `cat ENTITY HAS_ATTR orange PROPERTY STATIC`
- rises from sunrise → `CHANGE (+) FROM sunrise`
- don’t leave now → `NOT FRAME IMPERATIVE CHANGE TO away FRAME SPATIOTEMPORAL now`
- some can die → `QUANT SOME END FRAME MODALITY CAN`

## Status

Construction patterns for every base type are now explicit.  
High ROATE spec is complete for the current closed atom set.
