// file: src/DllBattle/btl/main/f_DllBattle_000D17D0.cpp
#include "types.h"

// All names are guesses.

struct Unk_BattleWork {
    u8 unk_0[0x58];
    void* unk_58;
    void* items;
};

struct Unk_Screen {
    u8 unk_0[0x4B];
    u8 unk_4B;
    u8 unk_4C[0x34];
    void* unk_80;
};

struct Unk_Object {
    u32 unk_0;
    u8 unk_4[0xC];
    Unk_Screen* screen;
    u8 unk_14[0x801];
    u8 unk_815;
};

extern "C" {
u32 f_DllBattle_000003C0(void*, u32, u32);
void f_DllBattle_00000BA8(void*, u32, u32, u32);
extern Unk_BattleWork data_DllBattle_001092B0;
}

static u32 Parameter(u32 item, u32 kind) {
    return f_DllBattle_000003C0(data_DllBattle_001092B0.items, item, kind);
}

//! DllBattle:0x000D17D0 f_DllBattle_000D17D0
extern "C" bool f_DllBattle_000D17D0(Unk_Object* object, u32 side, u32 item) {
    if (object->screen->unk_4B == 1 || object->unk_815 != side || Parameter(item, 0x12) == 1) {
        return false;
    }
        f_DllBattle_00000BA8(object->screen->unk_80, item, 1, object->unk_0);
    return true;
}
