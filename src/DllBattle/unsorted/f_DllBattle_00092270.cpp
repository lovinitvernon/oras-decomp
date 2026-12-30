// file: src/main/unsorted/f_DllBattle_00092270__DllBattle_0x00092270.cpp
#include "DllBattle/SceneCommands.h"
// Commands of the battle scene (guesses).

//! DllBattle:0x00092270 f_DllBattle_00092270 set=fpreg
extern "C" void f_DllBattle_0005A804(Unk_View* me, const Vec3* at, u8 place, u32 kind, Vec3* to, u32 on);
struct Unk_ThingArgs {
    u32 unk_0;
    s32 from;
    s32 to;
    u32 slot;
    u32 first;
};
static void Add(Vec3* to, const Vec3* a, const Vec3* b) {
    f32 x = a->x + b->x;
    f32 y = a->y + b->y;
    f32 z = a->z + b->z;
    to->x = x;
    to->z = z;
    to->y = y;
}
extern "C" void f_DllBattle_00092270(Unk_Reader* in, void* work, const Unk_ThingArgs* args) {
    s32 frames = args->to - args->from;
    s32 rest;
    u32 slot = args->slot;
    s32 on;
    s32 kind;
    Unk_View* me = static_cast<Unk_View*>(work);
    s32 side;
    f_DllBattle_00000578(in, &side, 1);
    f_DllBattle_00000578(in, &kind, 1);
    f_DllBattle_00000578(in, &rest, 1);
    f_DllBattle_00000578(in, &on, 1);
    s32 count = CountA(me, slot);
    for (s32 i = 0; i < count; i++) {
        Unk_Actor* actor = GetA(me, slot, i);
        u8 place = f_DllBattle_0007466C(me, side, i, args->first);
        if (slot < 10 && actor != 0) {
            Vec3 from;
            Vec3 to = *actor->v4C();
            Vec3 turn = *actor->v64();
            Add(&from, &to, &turn);
            f_DllBattle_0005A804(me, actor->v08(), place, kind, &to, on != 0);
            turn.x = 0.0f;
            turn.y = 0.0f;
            turn.z = 0.0f;
            actor->v68(&turn);
            actor->v88(0);
            if (frames == 0) {
                actor->v58(&to);
            } else {
                f_DllBattle_0005907C(me->tasks, actor, &from, &to, frames);
            }
        }
    }
}
