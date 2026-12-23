#include "types.h"
#include <math.h>

// Scales a vector to length 1. All names are guesses.

struct Unk_Vec {
    f32 x;
    f32 y;
    f32 z;
};

//! 0x001484D4 sub_001484D4
Unk_Vec* sub_001484D4(Unk_Vec* out, const Unk_Vec* v) {
    f32 x = v->x;
    f32 y = v->y;
    f32 z = v->z;
    f32 scale = 1.0f / sqrtf(x * x + y * y + z * z);
    out->x = x * scale;
    out->y = y * scale;
    out->z = z * scale;
    return out;
}
