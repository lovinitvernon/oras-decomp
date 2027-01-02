// file: src/main/unsorted/tB444.cpp
//! DllGts:0x0000B444 f_DllGts_0000B444
#include "types.h"
struct Unk_State { u8 pad_0[0x4460]; u32 value; };
struct Unk_Main { u8 pad_0[0x10]; Unk_State* state; };
extern "C" void f_DllGts_0000DE84(Unk_Main*);
extern "C" void f_DllGts_0000B444(Unk_Main* self, u32 value) {
    if (self->state->value != value) {
        f_DllGts_0000DE84(self);
    }
    self->state->value = value;
}
