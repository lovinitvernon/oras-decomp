// file: src/DllField/field/camera/f_DllField_000DA12C.cpp
#include "types.h"

// The struct, its fields and their names are guesses: only the offsets are the game's.
struct Unk_Vec3_DA12C {
    f32 x, y, z;
};

struct Unk_DA12C {
    u8 pad_0[0xfc];
    Unk_Vec3_DA12C pos;
    Unk_Vec3_DA12C offset;
};

// writes the sum of the position and the offset
//! DllField:0x000DA12C f_DllField_000DA12C set=fpreg
extern "C" void f_DllField_000DA12C(Unk_DA12C* p, Unk_Vec3_DA12C* out) {
    Unk_Vec3_DA12C v;
    v.x = p->pos.x + p->offset.x;
    v.y = p->pos.y + p->offset.y;
    v.z = p->pos.z + p->offset.z;
    *out = v;
}
