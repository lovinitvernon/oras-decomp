// written by tools/twins.py: the source of a matched twin with this function's values; each matches

#include "types.h"
#include <math.h>

struct Unk_DllField_0009224C {
    f32 x;
    f32 y;
    f32 z;
    Unk_DllField_0009224C& f_DllSparring_0000DF10(const Unk_DllField_0009224C& v);
};

//! DllSparring:0x0000DF10 f_DllSparring_0000DF10
Unk_DllField_0009224C& Unk_DllField_0009224C::f_DllSparring_0000DF10(const Unk_DllField_0009224C& v) {
    f32 vx = v.x;
    f32 vy = v.y;
    f32 vz = v.z;
    f32 inv = 1.0f / sqrtf(vx * vx + vy * vy + vz * vz);
    x = vx * inv;
    y = vy * inv;
    z = vz * inv;
    return *this;
}

