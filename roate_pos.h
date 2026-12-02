/*
 * roate_pos.h
 * High ROATE atom inventory (pure composition model).
 *
 * High ROATE is the zero-ambiguity language of thought forms.
 * Every logical distinction is an explicit atom. Formulas are compositions
 * of primitive operators + roles + frames; there are no hidden verb types.
 *
 * Locked 2026-12-02.
 */

#ifndef ROATE_POS_H
#define ROATE_POS_H

#ifdef __cplusplus
extern "C" {
#endif

/* Core atom classes (closed) */
typedef enum {
    ROATE_ATOM_ENTITY = 0,        /* variable / attribute bundle (noun, pronoun alias) */
    ROATE_ATOM_HAS_ATTR,          /* explicit attachment: X possesses property Y */
    ROATE_ATOM_PROPERTY,          /* content of an attachment or constraint */
    ROATE_ATOM_PRIMITIVE,         /* formula primitive (CHANGE, BE, FROM, AT, …) */
    ROATE_ATOM_ROLE,              /* participant function */
    ROATE_ATOM_ARRANGEMENT,       /* composition / relational operator */
    ROATE_ATOM_FRAME,             /* scope, force, claim, spatiotemporal wrapper */
    ROATE_ATOM_OPERATOR,          /* first-class math / logic atom */
    ROATE_ATOM_COUNT
} RoateAtomClass;

/* Property mode (how a PROPERTY attaches or applies) */
typedef enum {
    ROATE_PROP_STATIC = 0,        /* inherent or current-state */
    ROATE_PROP_CAPABILITY,        /* capacity */
    ROATE_PROP_MANNER,            /* during execution */
    ROATE_PROP_COUNT
} RoatePropertyMode;

/* Primitive operators that compose into formulas (closed starter set) */
typedef enum {
    ROATE_PRIM_BE = 0,            /* stative / existential / identity */
    ROATE_PRIM_CHANGE,            /* state or magnitude transform */
    ROATE_PRIM_CAUSE,             /* initiation of change */
    ROATE_PRIM_FROM,              /* origin / source */
    ROATE_PRIM_TO,                /* goal / direction */
    ROATE_PRIM_AT,                /* static locus or point */
    ROATE_PRIM_HAVE,              /* possession (distinct from HAS_ATTR) */
    ROATE_PRIM_PERCEIVE,          /* sensory / cognitive reception */
    ROATE_PRIM_TRANSFER,          /* movement of possession or location */
    ROATE_PRIM_COUNT
} RoatePrimitive;

/* Semantic roles (closed) */
typedef enum {
    ROATE_ROLE_AGENT = 0,
    ROATE_ROLE_PATIENT,
    ROATE_ROLE_EXPERIENCER,
    ROATE_ROLE_INSTRUMENT,
    ROATE_ROLE_RECIPIENT,
    ROATE_ROLE_CONTENT,
    ROATE_ROLE_FORCE,
    ROATE_ROLE_ORIGIN,
    ROATE_ROLE_LOCUS,
    ROATE_ROLE_DIRECTION,
    ROATE_ROLE_POSSESSOR,
    ROATE_ROLE_BENEFICIARY,
    ROATE_ROLE_STIMULUS,
    ROATE_ROLE_COUNT
} RoateRole;

/* Arrangement kinds */
typedef enum {
    ROATE_ARR_SPATIAL = 0,
    ROATE_ARR_COGNITIVE,
    ROATE_ARR_LOGICAL,
    ROATE_ARR_COUNT
} RoateArrangementKind;

/* Frame types (High ROATE must be able to mark these) */
typedef enum {
    ROATE_FRAME_NONE = 0,         /* plain assertion; still explicit in High */
    ROATE_FRAME_IMPERATIVE,
    ROATE_FRAME_INTERROGATIVE,
    ROATE_FRAME_EVIDENTIAL,       /* pairs with evidential value */
    ROATE_FRAME_SPATIOTEMPORAL,   /* now, away, during, before, … */
    ROATE_FRAME_CLAIM,            /* residual / confidence / source */
    ROATE_FRAME_COUNT
} RoateFrame;

/* Evidential / claim-status values (attach to FRAME_EVIDENTIAL or FRAME_CLAIM) */
typedef enum {
    ROATE_EVID_DIRECT = 0,
    ROATE_EVID_INFERRED,
    ROATE_EVID_REPORTED,
    ROATE_EVID_HYPOTHESIZED,
    ROATE_EVID_UNKNOWN,
    ROATE_EVID_COUNT
} RoateEvidential;

#ifdef __cplusplus
}
#endif

#endif /* ROATE_POS_H */
