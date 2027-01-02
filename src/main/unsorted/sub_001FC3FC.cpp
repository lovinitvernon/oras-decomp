// file: src/main/unsorted/001FC3FC_t1.cpp
#include "types.h"
//! 0x001FC3FC sub_001FC3FC
extern "C" s32 sub_0019BDF8(u32 handle);
extern "C" u32* sub_001FC3FC(u32* self) {
    if (*self != 0) {
        sub_0019BDF8(*self);
        *self = 0;
    }
    return self;
}
