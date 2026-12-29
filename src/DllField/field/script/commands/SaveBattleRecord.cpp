// Script command: SaveBattleRecord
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
void f_DllField_000036F8(void*, u32);

//! DllField:0x000954DC ScrCmd_SaveBattleRecord
u32 ScrCmd_SaveBattleRecord(void*, const u32* args) {
    u16 id = args[1];
    f_DllField_000036F8(f_DllField_00001048()->unk_C->unk_64, id);
    return 0;
}
