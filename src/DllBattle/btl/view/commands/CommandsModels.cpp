#include "DllBattle/SceneCommands.h"

// Commands for the models of the pokemon: show them, move them, let them do something (guesses).

extern "C" {
void f_DllBattle_000004E0(void*, u32);
void f_DllBattle_00000A90(void*, void*, u32, s32);
bool f_DllBattle_00001930(void*, u32);
void f_DllBattle_00001CE0(u32, u32, u32);
void f_DllBattle_00059258(Unk_View*, u32, u32, u32);
void f_DllBattle_000592F4(Unk_View*, f32, f32, f32, f32);
void f_DllBattle_0005CA54(Unk_Actor*);
void f_DllBattle_0005CB4C(Unk_Actor*, f32);
void f_DllBattle_0005E13C(Unk_View*, u32);
}

static Unk_Actor* Model(Unk_View* me, u32 side, u32 i) {
    return f_DllBattle_00074614(me, f_DllBattle_0007466C(me, side, i, 0));
}

//! DllBattle:0x00087A8C f_DllBattle_00087A8C set=fpreg
extern "C" void f_DllBattle_00087A8C(Unk_Reader* in, void* work, const Unk_CommandArgs* args) {
    Unk_View* me = static_cast<Unk_View*>(work);
    s32 side;
    s32 on;
    f_DllBattle_00000578(in, &side, 1);
    f_DllBattle_00000578(in, &on, 1);
    s32 count = 1;
    if (side == 1) {
        count = f_DllBattle_0005BA64(me, 0);
    }
    for (s32 i = 0; i < count; i++) {
        Unk_Actor* model = Model(me, side, i);
        if (model != 0 && model->v98()) {
            model->v110(on != 0, 0);
        }
    }
}

static void Cry(Unk_View* me, u8 place, u32 side) {
    if (!me->vE0()) {
        if (*reinterpret_cast<u16*>(reinterpret_cast<u8*>(me->models[place]) + 0x170) != 0x19) {
            f_DllBattle_00059258(me, place, side, 3);
        } else {
            f_DllBattle_00001CE0(place >> 1, 0x11D20EA0, 0);
            me->unk_4BC[place >> 1] = 1;
            me->unk_4B8[place >> 1] = 0;
        }
    }
}

//! DllBattle:0x000879AC f_DllBattle_000879AC
extern "C" void f_DllBattle_000879AC(Unk_Reader* in, void* work, const Unk_CommandArgs* args) {
    Unk_View* me = static_cast<Unk_View*>(work);
    s32 where;
    s32 on;
    f_DllBattle_00000578(in, &where, 1);
    f_DllBattle_00000578(in, &on, 1);
    if (on != 0) {
        Cry(me, where, 0);
    } else {
        f_DllBattle_00059258(me, static_cast<u8>(where), 0, 1);
    }
}

//! DllBattle:0x00088658 f_DllBattle_00088658
extern "C" void f_DllBattle_00088658(Unk_Reader* in, void* work, const Unk_CommandArgs* args) {
    Unk_View* me = static_cast<Unk_View*>(work);
    s32 place;
    s32 on;
    f_DllBattle_00000578(in, &place, 1);
    f_DllBattle_00000578(in, &on, 1);
    Unk_Actor* model = me->models[static_cast<u8>(place)];
    if (model != 0 && model->v98()) {
        model->v118(on != 0);
    }
}

//! DllBattle:0x00088D24 f_DllBattle_00088D24
extern "C" void f_DllBattle_00088D24(Unk_Reader* in, void* work, const Unk_CommandArgs* args) {
    Unk_View* me = static_cast<Unk_View*>(work);
    s32 side;
    s32 on;
    f_DllBattle_00000578(in, &side, 1);
    f_DllBattle_00000578(in, &on, 1);
    Unk_Actor* model = Model(me, side, 0);
    if (model != 0 && model->v98()) {
        model->v114(on != 0);
    }
}

//! DllBattle:0x0008B094 f_DllBattle_0008B094 set=fpreg
extern "C" void f_DllBattle_0008B094(Unk_Reader* in, void* work, const Unk_CommandArgs* args) {
    Unk_View* me = static_cast<Unk_View*>(work);
    s32 side;
    s32 on;
    f_DllBattle_00000578(in, &side, 1);
    f_DllBattle_00000578(in, &on, 1);
    s32 count = 1;
    if (side == 1) {
        count = f_DllBattle_0005BA64(me, 0);
    }
    for (s32 i = 0; i < count; i++) {
        Unk_Actor* model = Model(me, side, i);
        if (model != 0 && model->v98() && me->unk_ED != 0) {
            f_DllBattle_00000A90(me->scene, model->node, on != 0, -1);
        }
    }
}

//! DllBattle:0x0008C288 f_DllBattle_0008C288 set=fpreg
extern "C" void f_DllBattle_0008C288(Unk_Reader* in, void* work, const Unk_CommandArgs* args) {
    Unk_View* me = static_cast<Unk_View*>(work);
    s32 on;
    f_DllBattle_00000578(in, &on, 1);
    if (on == 0 || !me->v170()) {
        me->v134();
        f_DllBattle_0005E13C(me, 1);
        for (s32 i = 0; i < 6; i++) {
            Unk_Actor* model = me->unk_154[static_cast<u8>(i)];
            if (model != 0 && model->v98()) {
                f_DllBattle_0005CB4C(model, 1.0f);
                f_DllBattle_0005CA54(model);
            }
        }
    }
}

//! DllBattle:0x0008C774 f_DllBattle_0008C774
extern "C" void f_DllBattle_0008C774(Unk_Reader* in, void* work, const Unk_CommandArgs* args) {
    Unk_View* me = static_cast<Unk_View*>(work);
    s32 side;
    s32 on;
    f_DllBattle_00000578(in, &side, 1);
    f_DllBattle_00000578(in, &on, 1);
    Unk_Actor* model = Model(me, side, 0);
    if (model != 0 && model->v98()) {
        model->v118(on != 0);
    }
}

//! DllBattle:0x0008D4F0 f_DllBattle_0008D4F0
extern "C" void f_DllBattle_0008D4F0(Unk_Reader* in, void* work, const Unk_CommandArgs* args) {
    Unk_View* me = static_cast<Unk_View*>(work);
    s32 side;
    s32 kind;
    s32 mode;
    f_DllBattle_00000578(in, &side, 1);
    f_DllBattle_00000578(in, &kind, 1);
    f_DllBattle_00000578(in, &mode, 1);
    Unk_Actor* model = Model(me, side, 0);
    if (model != 0 && model->v98()) {
        model->vE0(kind);
        model->vDC(0);
        if (mode == 1) {
            model->unk_C4 = 0x13;
        }
    }
}

//! DllBattle:0x0008D834 f_DllBattle_0008D834
extern "C" void f_DllBattle_0008D834(Unk_Reader* in, void* work, const Unk_CommandArgs* args) {
    Unk_View* me = static_cast<Unk_View*>(work);
    s32 place;
    s32 on;
    f_DllBattle_00000578(in, &place, 1);
    f_DllBattle_00000578(in, &on, 1);
    Unk_Actor* model = me->models[static_cast<u8>(place)];
    if (model != 0 && model->v98()) {
        if (on != 0) {
            model->v110(1, 0);
        } else {
            model->v110(0, 1);
        }
    }
}

static bool Has(Unk_Actor* model, u32 kind) {
    return model->v98() && f_DllBattle_00001930(model->body, kind);
}

//! DllBattle:0x0008E904 f_DllBattle_0008E904
extern "C" void f_DllBattle_0008E904(Unk_Reader* in, void* work, const Unk_CommandArgs* args) {
    Unk_View* me = static_cast<Unk_View*>(work);
    s32 place;
    f_DllBattle_00000578(in, &place, 1);
    Unk_Actor* model = me->models[static_cast<u8>(place)];
    u32 kind = 12;
    if (Has(model, 13)) {
        kind = 13;
    }
    model->vF8(kind, 0);
    model->vDC(0);
    model->unk_C4 = 0x13;
}

//! DllBattle:0x0008E994 f_DllBattle_0008E994 set=fpreg
extern "C" void f_DllBattle_0008E994(Unk_Reader* in, void* work, const Unk_CommandArgs* args) {
    Unk_View* me = static_cast<Unk_View*>(work);
    s32 side;
    f32 rate;
    f_DllBattle_00000578(in, &side, 1);
    f_DllBattle_00001C68(in, &rate, 1);
    s32 count = 1;
    if (side == 1) {
        count = f_DllBattle_0005BA64(me, 0);
    }
    for (s32 i = 0; i < count; i++) {
        Unk_Actor* model = Model(me, side, i);
        if (model != 0 && model->v98()) {
            model->v10C(rate);
        }
    }
}

//! DllBattle:0x0008EA60 f_DllBattle_0008EA60 set=fpreg
extern "C" void f_DllBattle_0008EA60(Unk_Reader* in, void* work, const Unk_CommandArgs* args) {
    Unk_View* me = static_cast<Unk_View*>(work);
    s32 side;
    s32 on;
    f_DllBattle_00000578(in, &side, 1);
    f_DllBattle_00000578(in, &on, 1);
    s32 count = 1;
    if (side == 1) {
        count = f_DllBattle_0005BA64(me, 0);
    }
    for (s32 i = 0; i < count; i++) {
        Unk_Actor* model = Model(me, side, i);
        if (model != 0 && model->v98()) {
            model->v11C(on != 0);
        }
    }
}

//! DllBattle:0x000918B0 f_DllBattle_000918B0
extern "C" void f_DllBattle_000918B0(Unk_Reader* in, void* work, const Unk_CommandArgs* args) {
    Unk_View* me = static_cast<Unk_View*>(work);
    u32 frames = args->to - args->from;
    s32 place;
    Vec3 at;
    s32 flag;
    f_DllBattle_00000578(in, &place, 1);
    f_DllBattle_00001C50(in, &at, 1);
    f_DllBattle_00000578(in, &flag, 1);
    Unk_Actor* actor = me->models[static_cast<u8>(place)];
    if (actor != 0 && actor->v98()) {
        if (flag != 0 && me->flips) {
            at.z = -at.z;
        }
        if (frames != 0) {
            f_DllBattle_0005D04C(me->tasks, actor, actor->v08(), &at, frames);
        } else {
            actor->v0C(&at);
        }
    }
}
