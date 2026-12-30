// file: src/main/unsorted/sub_004E7700.cpp
#include "types.h"
struct V4 { f32 x, y, z, w; };
//! 0x004E7700 sub_004E7700 set=fpreg
extern "C" void sub_004E7700(V4* out, char* in) {
    *out = *(V4*)(in + 0x18);
}
