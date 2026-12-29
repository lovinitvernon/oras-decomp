// Script command: BadgeGetFlag
#include "types.h"

// A script command: passes an argument on to an object of the field. Names are guesses, but ScrCmd_ ones are the game's.

struct Unk_Sub {
    u8 pad_0[0x1c];
    u8** unk_1C;
};
struct Unk_Root {
    u8 pad_0[0xc];
    Unk_Sub* unk_C;
};

Unk_Root* f_DllField_00001048();
u32 f_DllField_00002320(void*, u32);

//! DllField:0x0004C0E0 ScrCmd_BadgeGetFlag
u32 ScrCmd_BadgeGetFlag(void*, const u32* args) {
    u16 id = args[1];
    return f_DllField_00002320(*f_DllField_00001048()->unk_C->unk_1C + 0x3418, id);
}
