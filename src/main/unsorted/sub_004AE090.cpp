// file: src/main/unsorted/sub_004AE090.cpp
//! 0x004AE090 sub_004AE090
#include "types.h"
struct Triple { u32 a; u32 b; u32 c; };
struct Src { u8 pad[0x1050]; Triple t; };
extern "C" void sub_004AE090(Triple* dst, const Src* src) { *dst = src->t; }
