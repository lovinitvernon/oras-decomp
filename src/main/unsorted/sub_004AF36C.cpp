// file: src/main/unsorted/sub_004AF36C.cpp
#include "types.h"
//! 0x004AF36C sub_004AF36C
extern "C" void* sub_0018490C(u32 size);
extern "C" void* sub_00271130(void* p, u32 zero);
extern "C" void* sub_004AF36C() {
    void* p = sub_0018490C(0x44);
    if (p == 0) {
        return 0;
    }
    return sub_00271130(p, 0);
}
