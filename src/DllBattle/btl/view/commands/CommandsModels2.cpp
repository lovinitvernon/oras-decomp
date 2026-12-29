#include "DllBattle/SceneCommands.h"

// More commands for the models of the pokemon, and one of them moved to a place (guesses).

extern "C" {
void f_DllBattle_00001C90(Unk_Reader* in, void* to, u32 size, u32 count);
void f_DllBattle_0005AA20(Unk_View*, u32, u32, const Vec3*, Vec3*, f32*, Vec3*, u32, u32);
}

struct Unk_NodeName {
    u32 text[5];
};

static Unk_Actor* Model(Unk_View* me, u32 side, u32 i) {
    return f_DllBattle_00074614(me, f_DllBattle_0007466C(me, side, i, 0));
}

//! DllBattle:0x000587A4 f_DllBattle_000587A4 set=fpreg
extern "C" void f_DllBattle_000587A4(Unk_View* me, Unk_Actor* who, u32 frames, u32 place, u32 kind, const Vec3* by,
                                     u32 flags) {
    Vec3 to;
    Vec3 turn;
    f32 angle;
    f_DllBattle_0005AA20(me, place, kind, by, &to, &angle, &turn, flags, 0);
    if (me->flips != 0 && (flags & 4) == 0 && (flags & 8) == 0) {
        who->v88(1);
    }
    if (who == 0) {
        return;
    }
    to.x += by->x;
    to.y += by->y;
    to.z += by->z;
    if ((flags & 1) != 0) {
        who->v44(&turn, 1);
        who->v5C(angle);
    }
    if (frames != 0) {
        f_DllBattle_0005D04C(me->tasks, who, who->v08(), &to, frames);
    } else {
        who->v0C(&to);
    }
}

//! DllBattle:0x00088AE4 f_DllBattle_00088AE4 set=fpreg
extern "C" void f_DllBattle_00088AE4(Unk_Reader* in, void* work, const Unk_CommandArgs* args) {
    Unk_View* me = static_cast<Unk_View*>(work);
    s32 side;
    s32 thing;
    Unk_NodeName name = {0, 0, 0, 0, 0};
    s32 kind;
    Vec3 at;
    Vec3 turn;
    f_DllBattle_00000578(in, &side, 1);
    f_DllBattle_00000578(in, &thing, 1);
    f_DllBattle_00001C90(in, &name, 0x10, 1);
    f_DllBattle_00000578(in, &kind, 1);
    f_DllBattle_00001C50(in, &at, 1);
    f_DllBattle_00001C50(in, &turn, 1);
    turn.x *= 0.017453292f;  // degrees to radians
    turn.y *= 0.017453292f;
    turn.z *= 0.017453292f;
    Unk_Actor* model = Model(me, side, 0);
    s32 what = thing;
    switch (what) {
    case -1:
        model->vAC(0, 0);
        break;
    case 0x64: {
        Unk_Actor* on = me->balls[me->map[0]];
        model->vAC(on, &name);
        break;
    }
    case 0x65: {
        Unk_Actor* on = me->balls[me->map[1]];
        model->vAC(on, &name);
        break;
    }
    default: {
        Unk_Actor* on = me->listB[what][0];
        model->vAC(on, &name);
        break;
    }
    }
    model->vB4(&at, &turn, kind);
}

//! DllBattle:0x000919A4 f_DllBattle_000919A4 set=fpreg
extern "C" void f_DllBattle_000919A4(Unk_Reader* in, void* work, const Unk_CommandArgs* args) {
    Unk_View* me = static_cast<Unk_View*>(work);
    u32 frames = args->to - args->from;
    s32 side;
    Vec3 by;
    s32 list;
    s32 flip;
    f_DllBattle_00000578(in, &side, 1);
    f_DllBattle_00001C50(in, &by, 1);
    f_DllBattle_00000578(in, &list, 1);
    f_DllBattle_00000578(in, &flip, 1);
    Unk_Actor* model = Model(me, side, 0);
    Unk_Actor* other = me->listB[list][0];
    if (flip != 0 && me->flips != 0) {
        by.z = -by.z;
    }
    if (model != 0 && model->v98() && other != 0 && other->v98()) {
        Vec3 to = *other->v08();
        to.x += by.x;
        to.y += by.y;
        to.z += by.z;
        if (frames != 0) {
            f_DllBattle_0005D04C(me->tasks, model, model->v08(), &to, frames);
        } else {
            model->v0C(&to);
        }
    }
}
