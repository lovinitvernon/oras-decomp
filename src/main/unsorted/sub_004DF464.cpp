#include "Vec3.h"

// sets a to zero, and b and c when they are there; the first two arguments are not
// read (an object's and a value's: a function of a class that has nothing to give)
//! 0x004DF464 sub_004DF464
void sub_004DF464(void*, u32, Vec3* a, Vec3* b, Vec3* c) {
    a->x = 0.0f; a->y = 0.0f; a->z = 0.0f;
    if (b) {
        b->x = 0.0f; b->y = 0.0f; b->z = 0.0f;
    }
    if (c) {
        c->x = 0.0f; c->y = 0.0f; c->z = 0.0f;
    }
}
