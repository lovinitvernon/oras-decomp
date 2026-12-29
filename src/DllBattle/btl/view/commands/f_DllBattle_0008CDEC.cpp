// file: src/DllBattle/btl/view/commands/f_DllBattle_0008CDEC.cpp
#include "DllBattle/SceneCommands.h"

// Commands of the battle scene that move and turn the things of a slot (names are guesses).

//! DllBattle:0x0008CDEC f_DllBattle_0008CDEC set=fpreg
extern "C" void f_DllBattle_0008CDEC(Unk_Reader* in, void* work, const Unk_CommandArgs* args) {
    u32 frames = args->to - args->from;
    u32 slot = args->slot;
    const Unk_View* me = static_cast<Unk_View*>(work);
    Vec3 at;
    f_DllBattle_00001C50(in, &at, 1);
    s32 count = CountC(me, slot);
    for (s32 i = 0; i < count; i++) {
        Unk_Actor* actor = GetC(me, slot, i);
        if (actor != 0) {
            const Vec3* now = actor->v08();
            f32 x = now->x;
            f32 by = at.x;
            at.x = by + x;
            at.y += now->y;
            at.z += now->z;
            if (frames == 0) {
                actor->v0C(&at);
            } else {
                f_DllBattle_0005D04C(me->tasks, actor, actor->v08(), &at, frames);
            }
        }
    }
}
