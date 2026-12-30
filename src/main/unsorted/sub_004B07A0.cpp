// file: src/main/unsorted/sub_004B07A0.cpp
#include "types.h"
//! 0x004B07A0 sub_004B07A0
extern "C" void* sub_0018490C(u32 size);
extern "C" void* sub_00163A20(void* p, u32 zero);
extern "C" void* sub_004B07A0() {
    void* p = sub_0018490C(0x44);
    if (p == 0) {
        return 0;
    }
    return sub_00163A20(p, 0);
}
