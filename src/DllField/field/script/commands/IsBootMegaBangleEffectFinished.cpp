// Script command: IsBootMegaBangleEffectFinished
#include "types.h"

// A script command: asks whether an actor is done with step 0x21. Names are guesses, but ScrCmd_ ones are the game's.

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
u32 f_DllField_0008786C(Unk_Actor* actor, u32 kind, u32 a2);

//! DllField:0x0005CB1C ScrCmd_IsBootMegaBangleEffectFinished
s32 ScrCmd_IsBootMegaBangleEffectFinished(Unk_Script* script) {
    Unk_Field* field = f_DllField_00001048()->m_level->m_field;
    Unk_Actor* actor = f_DllField_0008C078(field)->unk_36C0;
    return f_DllField_0008786C(actor, 0x21, f_DllField_000E5DC8(field)->unk_C) == 0;
}
