#include "DllBattle/SceneCommands.h"

// A command that darkens or lights a screen (all names are guesses).

extern "C" bool f_DllBattle_000011C0(u32 a);
extern "C" void f_DllBattle_000011C8(u32 a, u32 b);
extern "C" void f_DllBattle_000011B8(u32 kind, u32 a, u32 time);

//! DllBattle:0x00080520 f_DllBattle_00080520
extern "C" void f_DllBattle_00080520(Unk_Reader* in, void* work, const Unk_CommandArgs* args) {
    Unk_View* me = static_cast<Unk_View*>(work);
    u32 frames = args->to - args->from;
    s32 which;
    s32 mode;
    f_DllBattle_00000578(in, &which, 1);
    f_DllBattle_00000578(in, &mode, 1);
    if (frames == 0) {
        frames = 2;
    }
    u32 kind = 0;
    switch (which) {
        case 0:
            break;
        case 1:
            kind = 1;
            break;
        case 2:
            kind = 2;
            break;
    }

    if (me->vE0()) {
        return;
    }
    if (mode != 2) {
        f_DllBattle_000011C8(kind, frames);
        return;
    }
    f_DllBattle_000011B8(kind, 0, frames);
    if (kind == 2 && f_DllBattle_000011C0(1)) {
        f_DllBattle_000011C8(1, frames);
    }
}
