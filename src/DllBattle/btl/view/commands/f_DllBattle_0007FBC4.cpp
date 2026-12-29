// file: src/DllBattle/btl/view/commands/f_DllBattle_0007FBC4.cpp
#include "DllBattle/SceneCommands.h"

// A command that sizes, turns or fades the things of a slot (guesses).
extern "C" void f_DllBattle_0005D3F0(Unk_Tasks*, Unk_Actor*, const Vec3*, const Vec3*, u32);
//! DllBattle:0x0007FBC4 f_DllBattle_0007FBC4 set=fpreg
extern "C" void f_DllBattle_0007FBC4(Unk_Reader* in, void* work, const Unk_CommandArgs* args) {
    u32 frames = args->to - args->from;
    Unk_View* me = static_cast<Unk_View*>(work);
    u32 slot = args->slot;
    Vec3 size;
    f_DllBattle_00001C50(in, &size, 1);
    if (size.x == 0.0f) {
        size.x = 0.01f;
    }
    if (size.y == 0.0f) {
        size.y = 0.01f;
    }
    if (size.z == 0.0f) {
        size.z = 0.01f;
    }
    s32 count = me->countB[slot];
    for (s32 i = 0; i < count; i++) {
        Unk_Actor* actor = me->listB[slot][i];
        if (actor != 0) {
            if (frames == 0) {
                actor->v28(&size);
            } else {
                f_DllBattle_0005D3F0(me->tasks, actor, actor->v20(), &size, frames);
            }
        }
    }
}
