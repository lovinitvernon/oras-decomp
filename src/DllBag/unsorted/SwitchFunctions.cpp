#include "types.h"

// Functions with a jump table, and functions that begin right after one. All names are guesses.

struct Unk_4BCC_Menu {
    u8 pad_0[0x58];
    void* unk_58;
};

struct Unk_4BCC_State {
    Unk_4BCC_Menu* unk_0;
    u8 pad_4[0xC];
    void* unk_10;
    u8 pad_14[0x18];
    u8 unk_2C;
    u8 pad_2D[0x1F];
    u16 item;
    u16 kind;
    u32 unk_50;
    u32 unk_54;
};

struct Unk_4BCC_Pair {
    u16 item;
    u16 kind;
};

struct Unk_4BCC_Part {
    u8 pad_0[0x30];
    u16 unk_30;
    u16 unk_32;
};

struct Unk_4BCC {
    u8 pad_0[8];
    Unk_4BCC_Part part;
    u8 pad_3C[8];
    u32 unk_44;
    u8 pad_48[0x10];
    Unk_4BCC_State* unk_58;
    u32 unk_5C;
};

extern "C" {
void f_DllBag_000001E0(void*, u32);
u32 f_DllBag_00000368(void*, u16, u32);
void f_DllBag_00008E74(Unk_4BCC_Menu*, u32, u16, u16, u32);
void f_DllBag_0000C178(Unk_4BCC_Menu*, void*, const Unk_4BCC_Pair*, u32*, bool, u32);
void f_DllBag_0000C7B4(Unk_4BCC*);
void f_DllBag_0000C990(Unk_4BCC_Menu*, u32);
}

static inline u32 End(Unk_4BCC* object, u32 state, u8 value) {
    object->unk_44 = state;
    object->unk_58->unk_2C = value;
    return 4;
}

//! DllBag:0x00004BCC f_DllBag_00004BCC set=fpreg
extern "C" u32 f_DllBag_00004BCC(Unk_4BCC* object) {
    Unk_4BCC_Part* part = &object->part;
    Unk_4BCC_State* state = object->unk_58;
    f_DllBag_0000C7B4(object);
    Unk_4BCC_Pair pair;
    pair.item = state->item;
    pair.kind = state->kind;
    f_DllBag_0000C178(state->unk_0, state->unk_10, &pair, &object->unk_5C, part->unk_30 != 0, 1);
    u32 price = f_DllBag_00000368(state->unk_10, state->item, 1) * 10;
    u32 kept = f_DllBag_00000368(state->unk_10, state->item, 9);
    f_DllBag_0000C990(state->unk_0, 0);
    f_DllBag_000001E0(state->unk_0->unk_58, 0);
    if (price == 0 || kept == 1) {
        f_DllBag_00008E74(state->unk_0, 3, state->item, state->unk_50, 0);
        return End(object, 0x46, 1);
    }
    if (state->kind == 1) {
        f_DllBag_00008E74(state->unk_0, 1, state->item, state->unk_50, state->unk_54 * state->unk_50);
        return End(object, 0x44, 0);
    }
    f_DllBag_00008E74(state->unk_0, 0, state->item, state->unk_50, 0);
    return End(object, 0x40, 0);
}
