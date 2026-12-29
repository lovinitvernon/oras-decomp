// file: src/DllField/shared/f_DllField_00083DC8.cpp
#include "types.h"

// Guessed layout: a 3-component float vector.
struct Vec3_83DC8 {
    f32 x;
    f32 y;
    f32 z;
};

// Writes the cross product a x b to out and returns out.
//! DllField:0x00083DC8 f_DllField_00083DC8 set=fpreg
extern "C" Vec3_83DC8* f_DllField_00083DC8(Vec3_83DC8* out, const Vec3_83DC8* a, const Vec3_83DC8* b) {
    Vec3_83DC8 t;
    t.x = (a->y * b->z) - (a->z * b->y);
    t.y = (a->z * b->x) - (a->x * b->z);
    t.z = (a->x * b->y) - (a->y * b->x);
    out->x = t.x;
    out->y = t.y;
    out->z = t.z;
    return out;
}
