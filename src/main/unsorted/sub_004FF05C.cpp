// file: src/main/unsorted/004FF05C.cpp
//! 0x004FF05C sub_004FF05C
// Guessed vector type and fields as in sub_004FF030.
#include "types.h"

struct Unk_BssVec4f {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
    void Set(f32 a, f32 b, f32 c, f32 d) {
        x = a;
        y = b;
        z = c;
        w = d;
    }
};

extern Unk_BssVec4f data_00630EE0;
void sub_004FF05C() {
    data_00630EE0.Set(0.7f, 0.7f, 1.0f, 1.0f);
}
