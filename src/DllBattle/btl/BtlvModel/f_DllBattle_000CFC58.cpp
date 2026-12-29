// file: src/DllBattle/btl/BtlvModel/f_DllBattle_000CFC58.cpp
#include "types.h"

// Names and layouts are guesses; only the offsets come from the game.

struct Unk_Color {
    f32 r, g, b, a;
};

struct Unk_Model {
    u8 unk_0[0xF4];
    void* model;
};

extern "C" {
s32 f_DllBattle_00000A80(void* model);
void f_DllBattle_00001F00(void* model, s32 index, const Unk_Color* color);
}

// sets every material of the model to white, with the given alpha out of 255
//! DllBattle:0x000CFC58 f_DllBattle_000CFC58 set=fpreg
extern "C" void f_DllBattle_000CFC58(Unk_Model* me, s32 alpha) {
    s32 count = f_DllBattle_00000A80(me->model);
    for (s32 i = 0; i < count; i++) {
        Unk_Color color;
        color.r = 1.0f;
        color.g = 1.0f;
        color.b = 1.0f;
        color.a = alpha * (1.0f / 255.0f);
        f_DllBattle_00001F00(me->model, i, &color);
    }
}
