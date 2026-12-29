#include "types.h"
#include <math.h>

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_DllField_0009224C {
    f32 x;
    f32 y;
    f32 z;
    Unk_DllField_0009224C& f_DllField_0009224C(const Unk_DllField_0009224C& v);
};

// sets this to v scaled to length 1 and returns this (a normalize, a guess)
//! DllField:0x0009224C f_DllField_0009224C
Unk_DllField_0009224C& Unk_DllField_0009224C::f_DllField_0009224C(const Unk_DllField_0009224C& v) {
    f32 vx = v.x;
    f32 vy = v.y;
    f32 vz = v.z;
    f32 inv = 1.0f / sqrtf(vx * vx + vy * vy + vz * vz);
    x = vx * inv;
    y = vy * inv;
    z = vz * inv;
    return *this;
}
