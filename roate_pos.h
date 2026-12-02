/*
 * roate_pos.h
 * High ROATE atom inventory (pure composition model).
 *
 * High ROATE is the zero-ambiguity language of thought forms.
 * Every logical distinction is an explicit atom. Formulas are compositions
 * of primitive operators + roles + frames; there are no hidden verb types.
 *
 * Updated 2026-12-02: added quant, negation, modality, aspect, similarity,
 * and existence-bound primitives (mild adaptation).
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
    ROATE_ATOM_PRIMITIVE,         /* formula primitive */
    ROATE_ATOM_ROLE,              /* participant function */
    ROATE_ATOM_ARRANGEMENT,       /* composition / relational operator */
    ROATE_ATOM_FRAME,             /* scope, force, claim, spatiotemporal, modality wrapper */
    ROATE_ATOM_OPERATOR,          /* first-class math / logic atom (includes NOT) */
    ROATE_ATOM_QUANT,             /* quantification / number / part / kind */
    ROATE_ATOM_COUNT
} RoateAtomClass;

/* Property mode */
typedef enum {
    ROATE_PROP_STATIC = 0,
    ROATE_PROP_CAPABILITY,
    ROATE_PROP_MANNER,
    ROATE_PROP_COUNT
} RoatePropertyMode;

/* Primitive operators (closed) */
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
    ROATE_PRIM_CREATE,            /* come into existence / on_created (born, make) */
    ROATE_PRIM_END,               /* cease to exist / reverse of CREATE (die, destroy) */
    ROATE_PRIM_SAY,               /* speech / quotation act */
    ROATE_PRIM_LIKE,              /* similarity / comparison base */
    ROATE_PRIM_COUNT
} RoatePrimitive;

/* Quantification values */
typedef enum {
    ROATE_QUANT_ONE = 0,
    ROATE_QUANT_SOME,
    ROATE_QUANT_ALL,
    ROATE_QUANT_MUCH,
    ROATE_QUANT_LITTLE,
    ROATE_QUANT_PART,
    ROATE_QUANT_KIND,
    ROATE_QUANT_COUNT
} RoateQuant;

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

/* Frame types */
typedef enum {
    ROATE_FRAME_NONE = 0,
    ROATE_FRAME_IMPERATIVE,
    ROATE_FRAME_INTERROGATIVE,
    ROATE_FRAME_EVIDENTIAL,
    ROATE_FRAME_SPATIOTEMPORAL,
    ROATE_FRAME_CLAIM,
    ROATE_FRAME_MODALITY,         /* can / must / maybe / want */
    ROATE_FRAME_ASPECT,           /* ongoing / completed / starting / repeated */
    ROATE_FRAME_COUNT
} RoateFrame;

/* Modality values (for FRAME_MODALITY) */
typedef enum {
    ROATE_MOD_CAN = 0,            /* ability / possibility */
    ROATE_MOD_MUST,               /* necessity */
    ROATE_MOD_MAYBE,              /* epistemic possibility */
    ROATE_MOD_WANT,               /* desire */
    ROATE_MOD_COUNT
} RoateModality;

/* Aspect values (for FRAME_ASPECT) */
typedef enum {
    ROATE_ASP_ONGOING = 0,
    ROATE_ASP_COMPLETED,
    ROATE_ASP_STARTING,
    ROATE_ASP_REPEATED,
    ROATE_ASP_HABITUAL,
    ROATE_ASP_COUNT
} RoateAspect;

/* Evidential values */
typedef enum {
    ROATE_EVID_DIRECT = 0,
    ROATE_EVID_INFERRED,
    ROATE_EVID_REPORTED,
    ROATE_EVID_HYPOTHESIZED,
    ROATE_EVID_UNKNOWN,
    ROATE_EVID_COUNT
} RoateEvidential;

/* Core operators (includes negation) */
typedef enum {
    ROATE_OP_NOT = 0,
    ROATE_OP_AND,
    ROATE_OP_OR,
    ROATE_OP_ADD,
    ROATE_OP_SUB,
    ROATE_OP_MUL,
    ROATE_OP_EQ,
    ROATE_OP_COUNT
} RoateOperator;

#ifdef __cplusplus
}
#endif

#endif /* ROATE_POS_H */
