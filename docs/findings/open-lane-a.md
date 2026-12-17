# Open (compile, do not match): lane A

Moved from `docs/research.md` (16 Dec 2026), text unchanged but for links.

| Function | Size | Class (RTTI, [§ Classes](class-backlog.md)) | What differs |
|---|---:|---|---|
| `0x004E3870` | 144 | called by `field::script::InteractiveObject` ctor and slot 0 | `bics` matches; then `moveq #1; movne #0; teq #1` |
| `0x003F62D4` | 160 | record subsystem | same |
| `0x003F189C` | 124 | record subsystem | `push {r4,r5,r6}` vs `{r4,r5}` (register allocation) |
| `0x003EF460` | 116 | called by `MoveModel` slot 0 (`0x003F48BC`) | lane A |
| `0x003F1948`, `0x003F4B08`, `0x003F4C04` | 60, 76, 80 | record subsystem | lane A |
| `0x004C2840` | 76 | `nw::anim::AnimBlendOpFloat` slot 2 | lane A |
| `0x004C29C8` | 88 | `nw::anim::AnimBlendOpRgbaColor` slot 5 | lane A |
| `0x0031D134` | 64 | `nw::gfx::SceneNode` slot 8 (and `ParticleSet`, inherited) | lane A |
| `0x003033E8` | 56 | called by `nw::gfx::AnimBlendOpTransform` slots 3 and 4 | lane A |
| `0x0017E9BC` | 84 | called by `nn::nex::ClientStreamManager` slot 2 | lane A |
| `0x004C296C` | 92 | `nw::anim::AnimBlendOpRgbaColor` slot 6 | lane A (Cycle 17) |
| `0x003F172C` | 60 | record subsystem | lane A (Cycle 17) |
| DllField `0x000403E8`, `0x00040404`, `0x00040420`, `0x0004D5E0` | 20, 20, 20, 16 | none found | lane A (Cycle 18) |
| `0x00310888`, `0x00337A60`, `0x004DEBA4` | 88, 48, 104 | none found | lane A |
