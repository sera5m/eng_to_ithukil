# TODO — ROATE expansion path

Working list from 2026-12-01.

**Overall goal:** English (standard) weights from an LLM (~32B param) → ROATE (explicit roles, has-attribute, property modes) → concept-graph-memetic (ikitaku2 thought/knowledge structure).

1. Expand ROATE free-atom inventory with Ithkuil-inspired semantic roles and explicit attachment (see roate_pos.h).
2. Stress-test the descriptor / execution-context split and verb BE/DO directionality on technical English.
3. Add remaining evidential and math atoms as first-class states.
4. Research existing tools for structured emission (category choices → composed form) that can target the ROATE atom set.
5. Map the resulting edge kinds directly onto ikitaku2 graph edges.

Notes:
- Prefer free sequencing of atoms over morphological slot packing.
- Role marking and has-attribute stay visible.
- Document new atoms in ROATE_SPEC_STATES.md and the enum header.
