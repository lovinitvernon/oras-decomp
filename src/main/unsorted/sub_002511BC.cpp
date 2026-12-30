// file: src/main/unsorted/sub_002511BC.cpp
#include "types.h"
//! 0x002511BC sub_002511BC
extern "C" void* sub_00258298(u32 size);
extern "C" void* sub_002067C4(void* p);
extern "C" void* sub_002511BC() {
    void* p = sub_00258298(0x170);
    if (p == 0) {
        return 0;
    }
    return sub_002067C4(p);
}
