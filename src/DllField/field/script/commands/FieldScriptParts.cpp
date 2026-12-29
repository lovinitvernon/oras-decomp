#include "DllField/ScriptCommand.h"
#include "Unk_Vector3.h"

// Script commands: the place of a window, the blur of the picture, a kind of an item.
// Names are guesses, but ScrCmd_ ones are the game's, like the offsets, the values and the calls.

void f_DllField_00000240(void* a0);

void* f_DllField_00002AA8(u32 a0, u32 a1);

struct Unk_BlurParam {
    u8 unk_0;
    f32 unk_4;
    f32 unk_8;
};

void f_DllField_00002D18(Unk_Blur* a0, const Unk_BlurParam* a1);

static Unk_BlurParam* RefUnk_BlurParam(Unk_BlurParam& a) {
    return &a;
}

Unk_SaveItem* f_DllField_000010A8(Unk_SaveList* list, u32 index);

u32 f_DllField_00002F58(u16 a0);

u32 f_DllField_00002FB8(u16 a0);

bool f_DllField_00002FC0(Unk_SaveItem* item, u8 a1);

s32 f_DllField_00002FC8(Unk_SaveItem* item);

// Script command: SetMoneyWinPos
//! DllField:0x0005415C ScrCmd_SetMoneyWinPos set=fpreg set=fpreg
extern "C" s32 ScrCmd_SetMoneyWinPos(Unk_Script* script, const s32* args) {
    s32 y;
    s32 x = args[1];
    y = args[2];
    Unk_ScriptWindow* window = &f_DllField_00001048()->m_work->unk_88;
    if (window->unk_18 != 0) {
        f_DllField_00000330(0, 0, 0);
        if (window->unk_18 != 0) {
            f_DllField_00000240(window->unk_18);
            window->unk_18 = 0;
        }
        return 0;
    }
    window->unk_18 = static_cast<Unk_WindowPos*>(f_DllField_00002AA8(8, sizeof(Unk_WindowPos)));
    window->unk_18->unk_0 = x;
    window->unk_18->unk_4 = y;
    window->unk_18->unk_8 = 0.0f;
    return 0;
}

// Script command: ControlMotionBlur
//! DllField:0x00056C84 ScrCmd_ControlMotionBlur set=fpreg set=fpreg
extern "C" s32 ScrCmd_ControlMotionBlur(Unk_Script* script, const s32* args) {
    int a = args[2];
    f32 b = args[1];
    f32 c = reinterpret_cast<const f32&>(args[3]);
    Unk_Screen* screen = f_DllField_000E5D98(f_DllField_00001048()->m_level->m_field);
    Unk_BlurParam param;
    param.unk_4 = b;
    param.unk_0 = a;
    param.unk_8 = c;
    f_DllField_00002D18(screen->unk_BC0, RefUnk_BlurParam(param));
    return 0;
}

// Script command: MezameruPowerGetType
//! DllField:0x00059CE4 ScrCmd_MezameruPowerGetType
extern "C" s32 ScrCmd_MezameruPowerGetType(Unk_Script* script, const s32* args) {
        u16 index = args[1];
        if (f_DllField_00002F58(0x151) != 0xED) {
            f_DllField_00000330(0, 0, 0);
        }
        u8 kind = f_DllField_00002FB8(0x151);
        Unk_SaveItem* item = f_DllField_000010A8(f_DllField_00001048()->m_level->m_game->unk_14, index);
        if (item != 0 && f_DllField_00002FC0(item, kind)) {
            return f_DllField_00002FC8(item);
        }
        return 0x12;
}
