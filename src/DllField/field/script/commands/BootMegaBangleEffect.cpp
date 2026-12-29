// Script command: BootMegaBangleEffect
#include "types.h"

// A script command: starts step 0x21. Names are guesses, but ScrCmd_ ones are the game's.

struct Unk_Actor;
struct Unk_Script;

struct Unk_Place {
    u8 pad_0[0xC];
    u32 unk_C;
};

struct Unk_Actors {
    u8 pad_0[0x36C0];
    Unk_Actor* unk_36C0;
};

class Unk_Field;

struct Unk_Level {
    u8 pad_0[0x48];
    Unk_Field* m_field;
};

struct Unk_Context {
    u8 pad_0[0xC];
    Unk_Level* m_level;
};

Unk_Context* f_DllField_00001048();
Unk_Actors* f_DllField_0008C078(Unk_Field* field);
Unk_Place* f_DllField_000E5DC8(Unk_Field* field);  // the pointer at +0x164 (the linker wrote its load over the call)
void f_DllField_00090648(Unk_Actor* actor, u32 kind, u32 a2);

//! DllField:0x000596DC ScrCmd_BootMegaBangleEffect
s32 ScrCmd_BootMegaBangleEffect(Unk_Script* script) {
    Unk_Field* field = f_DllField_00001048()->m_level->m_field;
    Unk_Actor* actor = f_DllField_0008C078(field)->unk_36C0;
    f_DllField_00090648(actor, 0x21, f_DllField_000E5DC8(field)->unk_C);
    return 0;
}
