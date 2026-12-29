// Script command: OnMotionBlur
#include "DllField/ScriptCommand.h"
#include "Unk_Vector3.h"

void f_DllField_000029E8(Unk_Blur* a0, u8 a1, u8 a2, u32 a3, u32 a4);
void f_DllField_00002AC8(Unk_Powers* a0, u8 a1, u32 a2, u32 a3, u32 a4);

static inline void ShowStep(Unk_Screen* screen, s32 a, s32 b) { f_DllField_000029E8(screen->unk_BC0, a, b, 0, 1); }

//! DllField:0x00052610 f_DllField_00052610
extern "C" s32 f_DllField_00052610(Unk_Script* script, const s32* args) {
    s32 a = args[1];
    s32 b = args[2];
    ShowStep(f_DllField_000E5D98(f_DllField_00001048()->m_level->m_field), a, b);
    return 0;
}
