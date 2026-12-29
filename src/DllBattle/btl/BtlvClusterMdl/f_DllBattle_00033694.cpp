// file: src/DllBattle/btl/BtlvClusterMdl/f_DllBattle_00033694.cpp
#include "Vec3.h"

// Sets a cluster model's scale at +0x40 to one size on all three axes and marks it set; on request the size
// is moved halfway toward one (names and layout are guesses).

struct Unk_ClusterMdl {
    u8 unk_0[0x40];
    Vec3 scale;
    u8 scaled;
};

static void Fill(Vec3* out, f32 size) {
    out->x = size;
    out->y = size;
    out->z = size;
}

//! DllBattle:0x00033694 f_DllBattle_00033694
extern "C" void f_DllBattle_00033694(Unk_ClusterMdl* me, u32 half, f32 size) {
    if (half != 0) {
        Fill(&me->scale, (size - 1.0f) * 0.5f + 1.0f);
        me->scaled = 1;
        return;
    }
    Fill(&me->scale, size);
    me->scaled = 1;
}
