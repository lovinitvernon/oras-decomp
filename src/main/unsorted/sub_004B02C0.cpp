// file: src/main/unsorted/sub_004B02C0.cpp
#include "types.h"
//! 0x004B02C0 sub_004B02C0
extern "C" void* sub_0018490C(u32 size);
extern "C" void* sub_0026CD7C(void* p);
extern "C" void* sub_004B02C0() {
    void* p = sub_0018490C(0x68);
    if (p == 0) {
        return 0;
    }
    return sub_0026CD7C(p);
}
