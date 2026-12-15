#include "types.h"

extern bool sub_004C2634(void* op, void* dst, const void* src, s32 count, u32 mask);

//! code.bin:0x004C2918 sub_004C2918
bool sub_004C2918(void* op, void* dst, const void* src) {
    return sub_004C2634(op, dst, src, 2, 3u);
}
