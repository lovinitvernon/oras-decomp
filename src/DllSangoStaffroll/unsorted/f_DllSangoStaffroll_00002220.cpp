// file: src/main/unsorted/f_DllSangoStaffroll_00002220.cpp
//! DllSangoStaffroll:0x00002220 f_DllSangoStaffroll_00002220
#include "types.h"
struct Unk { u8 pad[0x34]; void* m; };
extern "C" void f_DllSangoStaffroll_00002228(void*);
extern "C" void f_DllSangoStaffroll_00002220(Unk* self) {
    f_DllSangoStaffroll_00002228(self->m);
}
