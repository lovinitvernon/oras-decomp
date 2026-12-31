// file: src/main/unsorted/004D24A4.cpp
//! 0x004D24A4 sub_004D24A4
#include "types.h"
// Inferred from adjacent accessor sub_004D2460.
struct Holder { u32 unknown; void* data; };
extern "C" void sub_00168E3C(void*);
extern "C" void sub_00168DCC(void*);
extern "C" u8* sub_00176E84(void*, u32);

extern "C" u8 sub_004D24A4(Holder* self) {
    if (!self->data) return 0;
    sub_00168E3C(self);
    u32 result = sub_00176E84(self, 0)[0x37];
    sub_00168DCC(self);
    return result;
}
