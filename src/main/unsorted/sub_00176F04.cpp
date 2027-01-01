// file: src/main/unsorted/sub_00176F04.cpp
//! 0x00176F04 sub_00176F04
#include "types.h"
extern "C" void sub_00168E3C(void*);
extern "C" void sub_00168DCC(void*);
struct Unk_Data {
    u8 pad_0[4];
    u8 unk_4;
    u8 pad_5[0x10];
};
struct Unk_State { u32 unk_0; u16 flags; };
struct Unk_Access {
    u32 unk_0;
    Unk_Data* data;
    Unk_State* state;
    u32 Broken() const { u32 bit = (state->flags & 4) >> 2; return bit; }
};
extern "C" Unk_Data data_00694418;
static Unk_Data* Get(Unk_Access* self) {
    Unk_Data* data;
    if (!self->Broken()) {
        data = self->data;
    } else {
        data = &data_00694418;
    }
    return data;
}
extern "C" u8 sub_00176F04(Unk_Access* self) {
    if (self->data == 0) {
        return 0;
    }
    sub_00168E3C(self);
    u8 value = *(u8*)((u8*)Get(self) + 0x4);
    sub_00168DCC(self);
    return value;
}
