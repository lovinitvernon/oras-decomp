// file: src/main/unsorted/t8240.cpp
//! DllGts:0x00008240 f_DllGts_00008240
#include "types.h"
struct Unk_Sel { u8 pad[0x227]; u8 value; };
struct Unk_Gts { u8 pad[0xc]; Unk_Sel* sel; u8 pad_10[0x10]; void* view; };
extern "C" void f_DllGts_0000ED84(void*, void*, u32, u32, u32, u32);
extern "C" u32 f_DllGts_00008240(Unk_Gts* self) {
    f_DllGts_0000ED84(self->view, reinterpret_cast<u8*>(self) + 0x24, 4, 0, self->sel->value, 0);
    return 5;
}
