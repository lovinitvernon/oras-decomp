#ifndef FIELD_MMODEL_DRAWCODEBASE_H
#define FIELD_MMODEL_DRAWCODEBASE_H

#include "types.h"

namespace field { namespace mmodel {

// Per-model draw state at MoveModel+0x96C (field names are guesses).
// Passed as the 2nd argument to DrawCodeBase slots 3, 5, 6, and 8.
struct Unk_DrawWork {
    void* owner_00;     // +0x00: owner/context pointer (passed to DllField release helpers)
    u32 unk_04;         // +0x04
    u8 codeId_08;       // +0x08: draw-code index stamped by slot 3 (1..6)
    u8 flag_09;         // +0x09: cleared to 0 by slot 3
    u8 pad_0a[0x12];    // +0x0A..+0x1B
    u32 field_1c;       // +0x1C: cleared to 0 by slot 3
    u32 handle_20;      // +0x20: handle released and cleared to 0 by slot 5
};

// Base class for the 7 stateless (vptr-only) draw strategies owned by DllField
// (.bss+0x87C table, filled by DllField:0x00041704, freed by 0x0004185C,
// looked up by 0x0004182C via MoveModel+0x887):
//   0: DrawCodeNon        1: DrawCodeHero       2: DrawCodeNormal
//   3: DrawCodeMannequin  4: DrawCodePokeRide00 5: DrawCodeVanishMesh
//   6: DrawCodeWaitLoop
// Slot names are guesses; return type of slot 3 (void) is confirmed by caller
// code.bin:0x003F8C58 (0x003F8D18 discards r0) and DrawCodeNon slot 3 (bx lr).
class DrawCodeBase {
public:
    virtual void vfn_00();                  // +0x00 (slot 0: D1 destructor)
    virtual void vfn_04();                  // +0x04 (slot 1: D0 deleting destructor)
    virtual void vfn_08();                  // +0x08 (slot 2)
    virtual void vfn_0c(void* state_96c);   // +0x0C (slot 3: init draw work)
    virtual void vfn_10();                  // +0x10 (slot 4: draw body)
    virtual void vfn_14(void* state_96c);   // +0x14 (slot 5: release draw work)
    virtual void vfn_18(void* state_96c);   // +0x18 (slot 6: forwards to slot 5)
    virtual void vfn_1c();                  // +0x1C (slot 7)
    virtual void* vfn_20(void* state_96c);  // +0x20 (slot 8)
};

} }

#endif
