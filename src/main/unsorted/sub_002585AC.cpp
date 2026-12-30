// file: src/main/unsorted/sub_002585AC.cpp
#include "types.h"
//! 0x002585AC sub_002585AC
extern "C" void* sub_00258298(u32 size);
extern "C" void* sub_002164F4(void* p);
extern "C" void* sub_002585AC() {
    void* p = sub_00258298(0xf8);
    if (p == 0) {
        return 0;
    }
    return sub_002164F4(p);
}
