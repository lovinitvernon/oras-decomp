// file: src/DllField/field/mmodel/EffectDivingBubbleFast/f_DllField_000E0FF8.cpp
#include "types.h"

// Every name is a guess: only the offsets, the numbers and the calls are the game's.
struct Unk_Scene { u8 pad_0[0x34]; void* parts; };
struct Unk_SceneCtx { u8 pad_0[0x14]; Unk_Scene* scene; };
struct Unk_BubbleWork { u32 unk_0; void* effect; };
extern "C" {
extern const u8 data_0039D358[];
void f_DllField_00005AA0(void* parts, void* effect);
void f_DllField_00005AA8(void* parts, void* effect);
void f_DllField_00001760(void* effect, const void* kill);
}

//! DllField:0x000E0FF8 f_DllField_000E0FF8
static void Take(void* parts, Unk_BubbleWork* work) {
    f_DllField_00005AA0(parts, work->effect);
    f_DllField_00005AA8(parts, work->effect);
}

extern "C" bool f_DllField_000E0FF8(void* a0, Unk_BubbleWork* work, Unk_SceneCtx* ctx) {
    Unk_Scene* scene = ctx->scene;
    void* parts = scene->parts;
    void* none = 0;
    Take(parts, work);
    if (work->effect != 0) {
        f_DllField_00001760(work->effect, data_0039D358);
        work->effect = none;
    }
    return true;
}
