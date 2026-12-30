// file: src/main/unsorted/sub_004AFD94.cpp
#include "types.h"
//! 0x004AFD94 sub_004AFD94
extern "C" void* sub_0018490C(u32 size);
extern "C" void* sub_00287FEC(void* p, u32 zero);
extern "C" void* sub_004AFD94() {
    void* p = sub_0018490C(0x44);
    if (p == 0) {
        return 0;
    }
    return sub_00287FEC(p, 0);
}
