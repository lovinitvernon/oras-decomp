// file: src/DllBattle/btl/view/commands/f_DllBattle_0008A8F8.cpp
#include "DllBattle/SceneCommands.h"

// Commands of the battle scene that move and turn the things of a slot (names are guesses).

//! DllBattle:0x0008A8F8 f_DllBattle_0008A8F8 set=fpreg
extern "C" void f_DllBattle_0008A8F8(Unk_Reader* in, void* work, const Unk_CommandArgs* args) {
    u32 frames = args->to - args->from;
    u32 slot = args->slot;
    Unk_View* me = static_cast<Unk_View*>(work);
    Vec3 at;
    s32 on;
    f_DllBattle_00001C50(in, &at, 1);
    f_DllBattle_00000578(in, &on, 1);
    s32 count = CountB(me, slot);
    for (s32 i = 0; i < count; i++) {
        Unk_Actor* actor = GetB(me, slot, i);
        if (on != 0 && me->flips) {
            actor->v88(1);
        }
        if (actor != 0) {
            if (frames == 0) {
                actor->v0C(&at);
            } else {
                f_DllBattle_0005D04C(me->tasks, actor, actor->v08(), &at, frames);
            }
        }
    }
}
