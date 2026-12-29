// Script command: PocketGetTotalCount
#include "types.h"

// A script command: passes an argument on to an object of the field. Names are guesses, but ScrCmd_ ones are the game's.

struct Unk_Sub {
    u8 pad_0[0x1c];
    void** unk_1C;
    u8 pad_20[0x44];
    void* unk_64;
};
struct Unk_Root {
    u8 pad_0[0xc];
    Unk_Sub* unk_C;
};

Unk_Root* f_DllField_00001048();
u32 f_DllField_00002730(void*, u32);

//! DllField:0x0004F8A0 ScrCmd_PocketGetTotalCount
u32 ScrCmd_PocketGetTotalCount(void*, const u32* args) {
    u16 id = args[1];
    return f_DllField_00002730(static_cast<u8*>(*f_DllField_00001048()->unk_C->unk_1C) + 0x2D4, id);
}
