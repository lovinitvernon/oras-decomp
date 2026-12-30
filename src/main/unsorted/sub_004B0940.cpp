// file: src/main/unsorted/sub_004B0940.cpp
#include "types.h"
//! 0x004B0940 sub_004B0940
extern "C" void* sub_0018490C(u32 size);
extern "C" void* sub_00294A98(void* p, u32 zero);
extern "C" void* sub_004B0940() {
    void* p = sub_0018490C(0x44);
    if (p == 0) {
        return 0;
    }
    return sub_00294A98(p, 0);
}
