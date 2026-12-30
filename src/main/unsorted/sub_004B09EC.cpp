// file: src/main/unsorted/sub_004B09EC.cpp
#include "types.h"
//! 0x004B09EC sub_004B09EC
extern "C" void* sub_0018490C(u32 size);
extern "C" void* sub_0029DD28(void* p, u32 zero);
extern "C" void* sub_004B09EC() {
    void* p = sub_0018490C(0x44);
    if (p == 0) {
        return 0;
    }
    return sub_0029DD28(p, 0);
}
