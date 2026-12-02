# eng_to_ithukil

Theory and working notes for mapping English surface forms back to structured concepts, then into an expanded ROATE (free-atom intermediate incorporating Ithkuil-style roles and states), for use as a lower-entropy intermediate toward ikitaku-style memetic / F(x)+c space.

**Overall goal:** English (standard) weights from an LLM (~32B param) → ROATE (with explicit roles / has-attribute / property modes) → concept-graph-memetic (ikitaku2 thought/knowledge structure).

Status: theory + working enums. Not a full implementation.

See:
- [THEORY.md](THEORY.md) — core mapping and tweaks
- [ROATE_SPEC_STATES.md](ROATE_SPEC_STATES.md) — current expansion: free atoms + explicit roles, has-attribute, descriptor vs execution context
- [roate_pos.h](roate_pos.h) — C enums for POS, roles, verb direction, property mode
- [ROATE_vs_ITHKUIL.md](ROATE_vs_ITHKUIL.md) — earlier comparison
- [ROATE_UNIQUE.md](ROATE_UNIQUE.md) — ROATE atoms Ithkuil does not package as free atoms
- [PIPELINE.md](PIPELINE.md) — candidate extraction → expansion → projection pipeline
- [TODO.md](TODO.md) — current path
