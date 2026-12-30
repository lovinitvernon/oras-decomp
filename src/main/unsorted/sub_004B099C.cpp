// file: src/main/unsorted/sub_004B099C.cpp
#include "types.h"
//! 0x004B099C sub_004B099C
extern "C" void* sub_0018490C(u32 size);
extern "C" void* sub_00172FEC(void* p, u32 zero);
extern "C" void* sub_004B099C() {
    void* p = sub_0018490C(0x44);
    if (p == 0) {
        return 0;
    }
    return sub_00172FEC(p, 0);
}
