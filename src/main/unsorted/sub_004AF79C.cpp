// file: src/main/unsorted/sub_004AF79C.cpp
#include "types.h"
//! 0x004AF79C sub_004AF79C
extern "C" void* sub_0018490C(u32 size);
extern "C" void* sub_0016281C(void* p, u32 zero);
extern "C" void* sub_004AF79C() {
    void* p = sub_0018490C(0x44);
    if (p == 0) {
        return 0;
    }
    return sub_0016281C(p, 0);
}
