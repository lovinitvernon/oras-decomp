// file: src/main/unsorted/sub_0027B874.cpp
#include "types.h"
//! 0x0027B874 sub_0027B874
extern "C" void* sub_00184910(u32 size);
extern "C" void* sub_0017874C(void* p);
extern "C" void* sub_0027B874() {
    void* p = sub_00184910(0x60);
    if (p == 0) {
        return 0;
    }
    return sub_0017874C(p);
}
