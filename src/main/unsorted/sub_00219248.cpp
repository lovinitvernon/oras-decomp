// file: src/main/unsorted/sub_00219248.cpp
#include "types.h"
//! 0x00219248 sub_00219248
extern "C" void* sub_00258298(u32 size);
extern "C" void* sub_002ACB00(void* p);
extern "C" void* sub_00219248() {
    void* p = sub_00258298(0x228);
    if (p == 0) {
        return 0;
    }
    return sub_002ACB00(p);
}
