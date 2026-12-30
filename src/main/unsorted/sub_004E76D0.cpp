// file: src/main/unsorted/sub_004E76D0.cpp
#include "types.h"
struct V4 { f32 x, y, z, w; };
//! 0x004E76D0 sub_004E76D0 set=fpreg
extern "C" void sub_004E76D0(V4* out, char* in) {
    *out = *(V4*)(in + 8);
}
