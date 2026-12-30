// file: src/main/unsorted/sub_004AF6B8.cpp
#include "types.h"
//! 0x004AF6B8 sub_004AF6B8
extern "C" void* sub_0018490C(u32 size);
extern "C" void* sub_00278B10(void* p, u32 zero);
extern "C" void* sub_004AF6B8() {
    void* p = sub_0018490C(0x44);
    if (p == 0) {
        return 0;
    }
    return sub_00278B10(p, 0);
}
