// file: src/main/unsorted/00391EB4_a3.cpp
#include "types.h"
//! 0x00391EB4 sub_00391EB4
extern "C" void* sub_0038AB6C(void* self, void* source, s32* at, u8* kind);
extern "C" void sub_0038FC0C(void* self, void* item, u8 kind, s32 at);
extern "C" s32 sub_00391EB4(void* self, void* source) {
    s32 result = 0;
    s32 at = -1;
    u8 kind = 0;
    void* item = sub_0038AB6C(self, source, &at, &kind);
    if (item != 0) {
        sub_0038FC0C(self, item, kind, at);
        result = 1;
    }
    return result;
}
