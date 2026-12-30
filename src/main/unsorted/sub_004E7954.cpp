// file: src/main/unsorted/sub_004E7954.cpp
#include "types.h"
struct V4 { f32 x, y, z, w; };
//! 0x004E7954 sub_004E7954 set=fpreg
extern "C" void sub_004E7954(V4* out, char* in) {
    *out = *(V4*)(in + 0x1a8);
}
