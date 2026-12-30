// file: src/main/unsorted/sub_0020BD48.cpp
#include "types.h"
//! 0x0020BD48 sub_0020BD48
extern "C" void* sub_00258298(u32 size);
extern "C" void* sub_002A3580(void* p);
extern "C" void* sub_0020BD48() {
    void* p = sub_00258298(0x80);
    if (p == 0) {
        return 0;
    }
    return sub_002A3580(p);
}
