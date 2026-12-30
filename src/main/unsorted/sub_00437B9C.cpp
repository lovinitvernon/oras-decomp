// file: src/main/unsorted/sub_00437B9C.cpp
#include "types.h"
struct V4 { f32 x, y, z, w; };
//! 0x00437B9C sub_00437B9C set=fpreg
extern "C" void sub_00437B9C(V4* out, char* in) {
    *out = *(V4*)(in + 0xa0);
}
