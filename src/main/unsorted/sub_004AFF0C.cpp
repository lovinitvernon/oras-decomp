// file: src/main/unsorted/sub_004AFF0C.cpp
#include "types.h"
//! 0x004AFF0C sub_004AFF0C
extern "C" void* sub_0018490C(u32 size);
extern "C" void* sub_001724BC(void* p, u32 zero);
extern "C" void* sub_004AFF0C() {
    void* p = sub_0018490C(0x44);
    if (p == 0) {
        return 0;
    }
    return sub_001724BC(p, 0);
}
