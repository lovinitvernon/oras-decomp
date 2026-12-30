// file: src/main/unsorted/sub_004B0D18.cpp
#include "types.h"
//! 0x004B0D18 sub_004B0D18
extern "C" void* sub_0018490C(u32 size);
extern "C" void* sub_0029FCB0(void* p, u32 zero);
extern "C" void* sub_004B0D18() {
    void* p = sub_0018490C(0x44);
    if (p == 0) {
        return 0;
    }
    return sub_0029FCB0(p, 0);
}
