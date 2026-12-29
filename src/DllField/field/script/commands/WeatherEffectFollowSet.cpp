// Script command: WeatherEffectFollowSet
#include "Unk_Vector3.h"

// A script command: turns something on at a height, or off.
// Names are guesses, but ScrCmd_ ones are the game's, like the offsets.
// set=fpreg (docs/decisions/0010): the default set gives other registers; with fpreg it matches whole.

struct Unk_Script;

struct Unk_Work5B398 {
    u8 pad_0[0x10];
    void* unk_10;
    u8 pad_14[8];
    u8 m_index;
};

struct Unk_Level5B398 {
    u8 pad_0[0x2C];
    Unk_Work5B398* m_work;
};

struct Unk_Context5B398 {
    u8 pad_0[0xC];
    Unk_Level5B398* m_level;
    u8 pad_10[0xC];
    void* unk_1C;
};

struct Unk_Args5B398 {
    u32 unk_0;
    u32 m_on;
    f32 m_height;
};

Unk_Context5B398* f_DllField_00001048();
void f_DllField_00002A30(void* a0, u32 a1);
void f_DllField_00002958(void* a0, u32 a1);
void f_DllField_00003068(void* a0, u32 index, const Vec3* position);
void f_DllField_00003070(void* a0, u32 index, u32 on);

//! DllField:0x0005B398 ScrCmd_WeatherEffectFollowSet set=fpreg
s32 ScrCmd_WeatherEffectFollowSet(Unk_Script* script, const Unk_Args5B398* args) {
    Unk_Context5B398* context = f_DllField_00001048();
    void* target = context->unk_1C;
    bool on = args->m_on != 0;
    f32 height = args->m_height;
    Unk_Vector3 position(0.0f, 0.0f, 0.0f);
    Unk_Work5B398* work = context->m_level->m_work;
    if (on) {
        position.y = height;
        f_DllField_00002A30(target, 0x100);
    } else {
        f_DllField_00002958(target, 0x100);
    }
    u8 index = work->m_index;
    f_DllField_00003068(work->unk_10, index, &position);
    f_DllField_00003070(work->unk_10, index, on);
    return 0;
}
