// file: src/main/unsorted/sub_004E7A4C.cpp
#include "types.h"
struct V4 { f32 x, y, z, w; };
//! 0x004E7A4C sub_004E7A4C set=fpreg
extern "C" void sub_004E7A4C(V4* out, char* in) {
    *out = *(V4*)(in + 0x18);
}
