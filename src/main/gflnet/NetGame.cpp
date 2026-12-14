#include "gflnet/NetGame.h"

u32 sub_0042C990(void* self, u32 type, u32 target, u32 arg3, u32 a4, u32 a5);

// sends data (type 1) to target 0 via sub_0042C990
//! 0x0042CD00 sub_0042CD00
u32 sub_0042CD00(void* self, u32 a1, u32 a2, u32 arg3) {
    return sub_0042C990(self, 1, 0, arg3, a1, a2);
}

// sends data (type 1) to a specified target via sub_0042C990
//! 0x0042CDE4 sub_0042CDE4
u32 sub_0042CDE4(void* self, u32 a1, u32 a2, u32 arg3, u32 target) {
    return sub_0042C990(self, 1, target, arg3, a1, a2);
}
