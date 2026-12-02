/*
 * roate_pos.h
 * ROATE part-of-speech, role, and state enums.
 *
 * Free-atom composition model expanded with Ithkuil-inspired semantic roles
 * and explicit attachment. Nouns stay variables; properties attach via atoms;
 * roles and execution contexts are first-class states rather than slot values.
 *
 * Design notes (2026-12-01):
 * - Pronoun = noun alias
 * - Verb split: BE (stative/existential) vs DO (directional action: agentive or patientive)
 * - Adj/adv split: DESCRIPTOR (property assigner) vs EXEC_CONTEXT (manner/capability frame)
 * - Preposition = arrangement operator (subtype of relational descriptor)
 * - Role marking is mandatory and explicit
 * - Has-attribute atom keeps "cat that is orange" distinct from free-floating claims
 */

#ifndef ROATE_POS_H
#define ROATE_POS_H

#ifdef __cplusplus
extern "C" {
#endif

/* Primary part-of-speech / atom class */
typedef enum {
    ROATE_POS_NOUN = 0,           /* variable: named attribute bundle */
    ROATE_POS_PRONOUN,            /* noun alias */
    ROATE_POS_VERB_BE,            /* stative / existential / "to be" */
    ROATE_POS_VERB_DO,            /* dynamic action; directional (agent or patient) */
    ROATE_POS_DESCRIPTOR,         /* static property assigner */
    ROATE_POS_EXEC_CONTEXT,       /* execution context: manner, capability, frame */
    ROATE_POS_ARRANGEMENT,        /* preposition-like relational / arrangement operator */
    ROATE_POS_ROLE,               /* explicit semantic role marker */
    ROATE_POS_HAS_ATTR,           /* attachment atom: X has-attribute Y */
    ROATE_POS_MATH,               /* first-class math / logic operator */
    ROATE_POS_EVIDENTIAL,         /* claim-status / residual entropy tag */
    ROATE_POS_COUNT
} RoatePOS;

/* Semantic roles (Ithkuil-inspired, stored as edge kind or role atom) */
typedef enum {
    ROATE_ROLE_AGENT = 0,         /* initiates act that changes a patient */
    ROATE_ROLE_PATIENT,           /* undergoes change of state */
    ROATE_ROLE_EXPERIENCER,       /* unwilled affective / sensory experience */
    ROATE_ROLE_INSTRUMENT,        /* means / tool */
    ROATE_ROLE_RECIPIENT,         /* intended receiver of transfer */
    ROATE_ROLE_CONTENT,           /* non-changing theme / participant */
    ROATE_ROLE_FORCE,             /* inanimate cause */
    ROATE_ROLE_ORIGIN,            /* source / from */
    ROATE_ROLE_LOCUS,             /* static location / at */
    ROATE_ROLE_DIRECTION,         /* toward / heading */
    ROATE_ROLE_POSSESSOR,         /* has alienable or inalienable possession */
    ROATE_ROLE_COUNT
} RoateRole;

/* Directionality for ROATE_POS_VERB_DO */
typedef enum {
    ROATE_DIR_AGENTIVE = 0,       /* acts upon */
    ROATE_DIR_PATIENTIVE,         /* is acted upon */
    ROATE_DIR_NEUTRAL,
    ROATE_DIR_COUNT
} RoateVerbDirection;

/* Property mode: distinguishes how a descriptor applies */
typedef enum {
    ROATE_PROP_STATIC = 0,        /* inherent or current-state property */
    ROATE_PROP_CAPABILITY,        /* capacity ("I am fast" = can move fast) */
    ROATE_PROP_MANNER,            /* during execution ("running fast") */
    ROATE_PROP_COUNT
} RoatePropertyMode;

/* Arrangement subtype (for ROATE_POS_ARRANGEMENT) */
typedef enum {
    ROATE_ARR_SPATIAL = 0,        /* physical geometry / locus / trajectory */
    ROATE_ARR_COGNITIVE,          /* abstract / state / causal */
    ROATE_ARR_LOGICAL,            /* math / boolean / relational */
    ROATE_ARR_COUNT
} RoateArrangementKind;

#ifdef __cplusplus
}
#endif

#endif /* ROATE_POS_H */
