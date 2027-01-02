// file: src/main/unsorted/001FC3A0_t1.cpp
#include "types.h"
//! 0x001FC3A0 sub_001FC3A0
extern "C" s32 sub_0019BDF8(u32 handle);
extern "C" u32* sub_001FC3A0(u32* self) {
    if (*self != 0) {
        sub_0019BDF8(*self);
        *self = 0;
    }
    return self;
}
