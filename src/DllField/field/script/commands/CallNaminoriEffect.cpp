// Script command: CallNaminoriEffect
#include "types.h"

// a script command: hands an object found by its number to a part of the map. Names are guesses, but ScrCmd_ ones are the game's.

struct Unk_Scene {
    u8 pad_0[0x14];
    void* unk_14;
};

struct Unk_Hero {
    u8 pad_0[0x18];
    void* unk_18;
    Unk_Scene* unk_1C;
    u8 pad_20[0x28];
    void* unk_48;
};

struct Unk_Ctx {
    u8 pad_0[0xc];
    Unk_Hero* unk_C;
    u8 pad_10[0xc];
    void* unk_1C;
};

struct Unk_Args {
    u32 unk_0;
    u32 unk_4;
    void* unk_8;
};

extern "C" {
Unk_Ctx* f_DllField_00001048();
void* f_DllField_000E5DC8(void*);
void* f_DllField_00000B30(void*, u32);
void f_DllField_000189E0(void*, void*, void*, u32);
}

//! DllField:0x00058288 ScrCmd_CallNaminoriEffect
extern "C" u32 ScrCmd_CallNaminoriEffect(void*, const Unk_Args* args) {
    Unk_Hero* hero = f_DllField_00001048()->unk_C;
    void* part = f_DllField_000E5DC8(hero->unk_48);
    void* found = f_DllField_00000B30(hero->unk_1C->unk_14, args->unk_4);
    f_DllField_000189E0(part, hero->unk_18, found, 0);
    return 0;
}
