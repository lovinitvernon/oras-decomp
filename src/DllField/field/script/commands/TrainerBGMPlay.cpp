// Script command: TrainerBGMPlay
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
void f_DllField_00001978(void*, u32, u32);

//! DllField:0x0005569C ScrCmd_TrainerBGMPlay
u32 ScrCmd_TrainerBGMPlay(void*, const u32* args) {
    u32 id = args[1];
    f_DllField_00001978(f_DllField_00001048()->unk_C->unk_1C[9], id, 10);
    return 0;
}
