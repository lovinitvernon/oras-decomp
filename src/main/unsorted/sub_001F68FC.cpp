// file: src/main/unsorted/_svc_free.cpp
#include "types.h"
extern "C" u32 sub_0019BDF8(u32 handle);
//! 0x001F68FC sub_001F68FC
extern "C" void* sub_001F68FC(void* self) {
    u32* h = (u32*)((u8*)self + 4);
    if (*h != 0) {
        sub_0019BDF8(*h);
        *h = 0;
    }
    return (void*)((u8*)h - 4);
}
