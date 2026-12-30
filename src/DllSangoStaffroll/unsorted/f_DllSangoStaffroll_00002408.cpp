// file: src/main/unsorted/f_DllSangoStaffroll_00002408.cpp
//! DllSangoStaffroll:0x00002408 f_DllSangoStaffroll_00002408
#include "types.h"
struct Unk { u8 pad[0x34]; void* m; };
extern "C" void f_DllSangoStaffroll_00002410(void*);
extern "C" void f_DllSangoStaffroll_00002408(Unk* self) {
    f_DllSangoStaffroll_00002410(self->m);
}
