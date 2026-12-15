#include "types.h"

extern bool sub_004C25B0(void* op, void* dst, const void* src, s32 count, f32 weight);

//! code.bin:0x004C2940 sub_004C2940
bool sub_004C2940(void* op, void* dst, void* unused, const void* src, const f32* weight) {
    (void)unused;
    return sub_004C25B0(op, dst, src, 3, *weight);
}
