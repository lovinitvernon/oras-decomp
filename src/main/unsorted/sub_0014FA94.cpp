// file: src/main/unsorted/sub_0014FA94.cpp
// file: src/main/unsorted/sub_0014FA94__0x0014FA94.cpp
#include "types.h"
// Struct, field and helper names are guesses; only the offsets, values and calls are the game's.

//! 0x0014FA94 sub_0014FA94
extern "C" void sub_00168E3C(void*);
extern "C" void sub_00168DCC(void*);
struct Unk_Data { u8 pad_0[0x14]; u16 unk_8; };
struct Unk_State { u32 unk_0; u16 flags; };
struct Unk_Access {
    u32 unk_0;
    Unk_Data* data;
    Unk_State* state;
    u32 Broken() const { u32 bit = (state->flags & 4) >> 2; return bit; }
};
extern "C" Unk_Data data_00694514;
static Unk_Data* Get(Unk_Access* self) {
    Unk_Data* data;
    if (!self->Broken()) {
        data = self->data;
    } else {
        data = &data_00694514;
    }
    return data;
}
extern "C" void sub_0014FA94(Unk_Access* self, u16 value) {
    if (self->data != 0) {
        sub_00168E3C(self);
        Get(self)->unk_8 = value;
        sub_00168DCC(self);
    }
}
