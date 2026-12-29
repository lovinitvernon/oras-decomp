// file: src/DllBattle/btl/view/commands/f_DllBattle_00081EC4.cpp
#include "DllBattle/SceneCommands.h"

// A command that sizes, turns or fades the things of a slot (guesses).
extern "C" {
void f_DllBattle_00000DE8(void*, u32, f32);
void f_DllBattle_00059178(Unk_Tasks*, u32, void*, u32, f32, f32, u32);
}
//! DllBattle:0x00081EC4 f_DllBattle_00081EC4 set=fpreg
static f32 Rate(s32 v) {
    return v * (1.0f / 127.0f);
}
extern "C" void f_DllBattle_00081EC4(Unk_Reader* in, void* work, const Unk_CommandArgs* args) {
    Unk_View* me = static_cast<Unk_View*>(work);
    u32 frames = args->to - args->from;
    u32 slot = args->slot;
    s32 from;
    s32 to;
    f_DllBattle_00000578(in, &from, 1);
    f_DllBattle_00000578(in, &to, 1);
    if (!me->vE0()) {
        if (frames != 0) {
            f32 a = Rate(from);
            f32 b = Rate(to);
            f_DllBattle_00059178(me->tasks, frames, me->unk_49C[slot], slot, a, b, 3);
        } else {
            f_DllBattle_00000DE8(me->unk_49C[slot], slot, Rate(to));
        }
    }
}
