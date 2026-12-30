// file: src/main/unsorted/sub_004E7A3C.cpp
#include "types.h"
struct V4 { f32 x, y, z, w; };
//! 0x004E7A3C sub_004E7A3C set=fpreg
extern "C" void sub_004E7A3C(V4* out, char* in) {
    *out = *(V4*)(in + 0x18);
}
