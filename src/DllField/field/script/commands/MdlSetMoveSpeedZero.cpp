// Script command: MdlSetMoveSpeedZero
#include "Unk_Vector3.h"

// The class, its fields and their names are guesses, but ScrCmd_ ones are the game's, like the offsets.
struct Unk_Script;

struct Unk_Field59328;

struct Unk_Level59328 {
    u8 pad_0[0x48];
    Unk_Field59328* m_field;
};

struct Unk_Context59328 {
    u8 pad_0[0xC];
    Unk_Level59328* m_level;
};

Unk_Context59328* f_DllField_00001048();
void* f_DllField_0008C078(Unk_Field59328* field);
void* f_DllField_000022B8(void* models, u16 id);
void f_DllField_00000C68(void* model, const Vec3* v);

//! DllField:0x00059328 ScrCmd_MdlSetMoveSpeedZero
s32 ScrCmd_MdlSetMoveSpeedZero(Unk_Script* script, const u32* args) {
    u16 id = args[1];
    void* model = f_DllField_000022B8(f_DllField_0008C078(f_DllField_00001048()->m_level->m_field), id);
    if (model) {
        Unk_Vector3 v(0.0f, 0.0f, 0.0f);
        f_DllField_00000C68(model, &v);
    }
    return 0;
}
