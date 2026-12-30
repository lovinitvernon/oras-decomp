// file: src/main/unsorted/sub_004B077C.cpp
#include "types.h"
//! 0x004B077C sub_004B077C
extern "C" void* sub_0018490C(u32 size);
extern "C" void* sub_002916D8(void* p, u32 zero);
extern "C" void* sub_004B077C() {
    void* p = sub_0018490C(0x44);
    if (p == 0) {
        return 0;
    }
    return sub_002916D8(p, 0);
}
