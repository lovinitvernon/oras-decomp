// file: src/main/unsorted/sub_004E7974.cpp
#include "types.h"
struct V4 { f32 x, y, z, w; };
//! 0x004E7974 sub_004E7974 set=fpreg
extern "C" void sub_004E7974(V4* out, char* in) {
    *out = *(V4*)(in + 0x1b8);
}
