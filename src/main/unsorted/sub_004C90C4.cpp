// file: src/main/unsorted/_v24_4C90C4_f.cpp
#include "types.h"
//! 0x004C90C4 sub_004C90C4
u32 sub_004C90C4(u8 *a0, s32 a1) { u32 *s = *(u32 **)(*(u32 *)a0 + 0x10); if (s[1] <= (u32)a1) return 0; return s[0] + a1 * 72; }
