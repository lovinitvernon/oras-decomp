// file: src/DllField/field/mmodel/EffectHimitsunochikara/f_DllField_000E1178.cpp
#include "types.h"

// Every name is a guess: only the offsets, the numbers and the calls are the game's.
class Unk_Effect { public: virtual ~Unk_Effect(); };
struct Unk_Scene { u8 pad_0[0x34]; void* parts; };
struct Unk_SceneCtx { u8 pad_0[0x14]; Unk_Scene* scene; };
struct Unk_EffectWork { Unk_Effect* effect; u8 step; };
extern "C" {
void f_DllField_00005AA0(void* parts, Unk_Effect* effect);
void f_DllField_00005AA8(void* parts, Unk_Effect* effect);
}

//! DllField:0x000E1178 f_DllField_000E1178
static void SetEffect(Unk_EffectWork* work, Unk_Effect* next) {
    if (work->effect != 0) {
        delete work->effect;
        work->effect = next;
    }
}

extern "C" bool f_DllField_000E1178(void* a0, Unk_EffectWork* work, Unk_SceneCtx* ctx) {
    Unk_Scene* scene = ctx->scene;
    void* parts = scene->parts;
    switch (work->step) {
    case 0:
        f_DllField_00005AA0(parts, work->effect);
        f_DllField_00005AA8(parts, work->effect);
        work->step = 1;
        break;
    case 1:
        SetEffect(work, 0);
        return true;
    }
    return false;
}
