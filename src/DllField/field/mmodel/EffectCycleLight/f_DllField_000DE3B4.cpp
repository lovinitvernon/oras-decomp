// file: src/DllField/field/mmodel/EffectCycleLight/f_DllField_000DE3B4.cpp
#include "types.h"

// Every name is a guess: only the offsets, the numbers and the calls are the game's.
class Unk_LightPart { public: virtual ~Unk_LightPart(); };
struct Unk_Scene { u8 pad_0[0x34]; void* parts; };
struct Unk_SceneCtx { u8 pad_0[0x14]; Unk_Scene* scene; };
struct Unk_LightWork { Unk_LightPart* light; Unk_LightPart* glow; u8 pad_8[0x6]; u16 step; };
extern "C" void f_DllField_00000EB8(void* parts, void* part);

//! DllField:0x000DE3B4 f_DllField_000DE3B4
static void Next(Unk_LightWork* work) {
    work->step++;
}

static void End(Unk_LightPart* light, Unk_LightWork* work) {
    if (light != 0) {
        delete light;
        work->light = 0;
        delete work->glow;
        work->glow = 0;
    }
}

static bool Move(void* parts, Unk_LightPart* light, Unk_LightWork* work) {
    if (work->step == 0) {
        f_DllField_00000EB8(parts, light);
        Next(work);
        return false;
    }
    End(light, work);
    return true;
}

extern "C" bool f_DllField_000DE3B4(void* a0, Unk_LightWork* work, Unk_SceneCtx* ctx) {
    return Move(ctx->scene->parts, work->light, work);
}
