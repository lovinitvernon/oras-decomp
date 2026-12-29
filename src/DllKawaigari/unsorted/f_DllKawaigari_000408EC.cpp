#include "Unk_Vector3.h"

// The class, its fields and their names are guesses, but ScrCmd_ ones are the game's, like the offsets.
struct Unk_Script;

struct Unk_Args408EC {
    u32 unk_0;
    f32 m_x;
    f32 m_y;
};

struct Unk_Scene408EC {
    u8 pad_0[0x18];
    void* unk_18;
};

struct Unk_Holder408EC {
    u32 unk_0;
    Unk_Scene408EC* m_scene;
};

extern "C" Unk_Holder408EC data_DllKawaigari_0010CD64;
void f_DllKawaigari_00000C00(void* a0, const Unk_Vector3& position);

//! DllKawaigari:0x000408EC ScrCmd_SetCameraUpVector
s32 ScrCmd_SetCameraUpVector(Unk_Script* script, const Unk_Args408EC* args) {
    Unk_Scene408EC* scene = data_DllKawaigari_0010CD64.m_scene;
    f_DllKawaigari_00000C00(scene->unk_18, Unk_Vector3(args->m_x, args->m_y, 0.0f));
    return 1;
}
