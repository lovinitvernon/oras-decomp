#include "DllBattle/SceneCommands.h"

// Commands of the battle scene that move and turn models (guesses).

struct Unk_Sum : Vec3 {
    Unk_Sum(f32 a, f32 b, f32 c) {
        x = a;
        y = b;
        z = c;
    }
};

extern "C" {
void f_DllBattle_0005A804(Unk_View*, const Vec3*, u8, u32, Vec3*, u32);
void f_DllBattle_0005CCDC(Unk_View*, u32, u32);
void f_DllBattle_0005D3F0(Unk_Tasks*, Unk_Actor*, const Vec3*, const Vec3*, u32);
void f_DllBattle_000616C4(Unk_Tasks*, const Vec3*, const Vec3*, u32, u8, u32, f32);
void f_DllBattle_00061A18(Unk_View*, u32, bool);
}

//! DllBattle:0x00080340 f_DllBattle_00080340
extern "C" void f_DllBattle_00080340(Unk_Reader* in, void* work, const Unk_CommandArgs* args) {
    Unk_View* me = static_cast<Unk_View*>(work);
    u32 frames = args->to - args->from;
    s32 a;
    s32 b;
    s32 c;
    Vec3 one;
    Vec3 two;
    f32 angle;
    f_DllBattle_00000578(in, &a, 1);
    f_DllBattle_00000578(in, &b, 1);
    f_DllBattle_00000578(in, &c, 1);
    if (c == 0 || !me->v170()) {
        f_DllBattle_0005CCDC(me, 1, 0);
        me->v140(&one, &two, &angle);
        if (frames == 0) {
            f_DllBattle_00061A18(me, 0, a != 0);
            return;
        }
        if (a == 1 && me->flips) {
            one.z = -one.z;
        }
        f_DllBattle_000616C4(me->tasks, &one, &two, frames, b, 0, angle);
    }
}

static Unk_Actor* Model(Unk_View* me, u32 side, u32 i) {
    return f_DllBattle_00074614(me, f_DllBattle_0007466C(me, side, i, 0));
}

//! DllBattle:0x00081F90 f_DllBattle_00081F90 set=fpreg
extern "C" void f_DllBattle_00081F90(Unk_Reader* in, void* work, const Unk_CommandArgs* args) {
    Unk_View* me = static_cast<Unk_View*>(work);
    u32 frames = args->to - args->from;
    s32 side;
    Vec3 at;
    f_DllBattle_00000578(in, &side, 1);
    f_DllBattle_00001C50(in, &at, 1);
    if (at.x == 0.0f) {
        at.x = 0.01f;
    }
    if (at.y == 0.0f) {
        at.y = 0.01f;
    }
    if (at.z == 0.0f) {
        at.z = 0.01f;
    }
    s32 count = 1;
    if (side == 1) {
        count = f_DllBattle_0005BA64(me, 0);
    }
    for (s32 i = 0; i < count; i++) {
        Unk_Actor* model = Model(me, side, i);
        if (model != 0 && model->v98()) {
            if (frames == 0) {
                model->v28(&at);
            } else {
                f_DllBattle_0005D3F0(me->tasks, model, model->v20(), &at, frames);
            }
        }
    }
}

static inline void PlusTo(Vec3* to, const Vec3* b) {
    to->x += b->x;
    to->y += b->y;
    to->z += b->z;
}

//! DllBattle:0x00085AD4 f_DllBattle_00085AD4 set=fpreg
extern "C" void f_DllBattle_00085AD4(Unk_Reader* in, void* work, const Unk_CommandArgs* args) {
    Unk_View* me = static_cast<Unk_View*>(work);
    u32 frames = args->to - args->from;
    u32 slot = args->slot;
    Vec3 at;
    s32 flag;
    f_DllBattle_00001C50(in, &at, 1);
    f_DllBattle_00000578(in, &flag, 1);
    if (flag != 0 && me->flips) {
        at.y += 180.0f;
    }
    at.x *= 0.0174532925f;
    at.y *= 0.0174532925f;
    at.z *= 0.0174532925f;
    s32 count = me->countC[slot];
    for (s32 i = 0; i < count; i++) {
        Unk_Actor* actor = me->listC[slot][i];
        if (actor != 0) {
            const Vec3* now = actor->v4C();
            PlusTo(&at, now);
            if (frames == 0) {
                actor->v58(&at);
            } else {
                f_DllBattle_0005907C(me->tasks, actor, actor->v4C(), &at, frames);
            }
        }
    }
}

//! DllBattle:0x0008B174 f_DllBattle_0008B174 set=fpreg
extern "C" void f_DllBattle_0008B174(Unk_Reader* in, void* work, const Unk_CommandArgs* args) {
    Unk_View* me = static_cast<Unk_View*>(work);
    u32 frames = args->to - args->from;
    s32 side;
    s32 other;
    s32 rest;
    f_DllBattle_00000578(in, &side, 1);
    f_DllBattle_00000578(in, &other, 1);
    f_DllBattle_00000578(in, &rest, 1);
    s32 count = 1;
    if (side == 1) {
        count = f_DllBattle_0005BA64(me, 0);
    }
    for (s32 i = 0; i < count; i++) {
        Unk_Actor* model = Model(me, side, i);
        u8 place = f_DllBattle_0007466C(me, other, i, 0);
        if (model != 0 && model->v98()) {
            Vec3 turn = *model->v4C();
            f_DllBattle_0005A804(me, model->v08(), place, 0, &turn, 0);
            if (frames == 0) {
                model->v58(&turn);
            } else {
                f_DllBattle_0005907C(me->tasks, model, model->v4C(), &turn, frames);
            }
        }
    }
}

//! DllBattle:0x0008C34C f_DllBattle_0008C34C
extern "C" void f_DllBattle_0008C34C(Unk_Reader* in, void* work, const Unk_CommandArgs* args) {
    Unk_View* me = static_cast<Unk_View*>(work);
    u32 frames = args->to - args->from;
    s32 place;
    Vec3 at;
    s32 rest;
    f_DllBattle_00000578(in, &place, 1);
    f_DllBattle_00001C50(in, &at, 1);
    f_DllBattle_00000578(in, &rest, 1);
    at.x *= 0.0174532925f;
    at.y *= 0.0174532925f;
    at.z *= 0.0174532925f;
    Unk_Actor* model = me->models[static_cast<u8>(place)];
    if (model != 0 && model->v98()) {
        const Vec3* now = model->v4C();
        Unk_Sum to(at.x + now->x, at.y + now->y, at.z + now->z);
        if (frames == 0) {
            model->v58(&to);
        } else {
            f_DllBattle_0005907C(me->tasks, model, model->v4C(), &to, frames);
        }
    }
}

//! DllBattle:0x0008D5B0 f_DllBattle_0008D5B0 set=fpreg
extern "C" void f_DllBattle_0008D5B0(Unk_Reader* in, void* work, const Unk_CommandArgs* args) {
    Unk_View* me = static_cast<Unk_View*>(work);
    u32 frames = args->to - args->from;
    s32 side;
    Vec3 at;
    s32 flag;
    f_DllBattle_00000578(in, &side, 1);
    f_DllBattle_00001C50(in, &at, 1);
    f_DllBattle_00000578(in, &flag, 1);
    s32 count = 1;
    if (side == 1) {
        count = f_DllBattle_0005BA64(me, 0);
    }
    for (s32 i = 0; i < count; i++) {
        Unk_Actor* model = Model(me, side, i);
        if (model != 0 && model->v98()) {
            if (flag != 0 && me->flips) {
                at.z = -at.z;
            }
            if (frames == 0) {
                model->v0C(&at);
            } else {
                f_DllBattle_0005D04C(me->tasks, model, model->v08(), &at, frames);
            }
        }
    }
}

static inline void Add(Vec3* to, const Vec3* a, const Vec3* b) {
    f32 x = a->x + b->x;
    f32 y = a->y + b->y;
    f32 z = a->z + b->z;
    to->x = x;
    to->y = y;
    to->z = z;
}

//! DllBattle:0x0008D6F4 f_DllBattle_0008D6F4 set=fpreg
extern "C" void f_DllBattle_0008D6F4(Unk_Reader* in, void* work, const Unk_CommandArgs* args) {
    Unk_View* me = static_cast<Unk_View*>(work);
    u32 last = args->to;
    u32 first = args->from;
    u32 frames = last - first;
    s32 side;
    Vec3 at;
    f_DllBattle_00000578(in, &side, 1);
    f_DllBattle_00001C50(in, &at, 1);
    s32 count = 1;
    if (side == 1) {
        count = f_DllBattle_0005BA64(me, 0);
    }
    for (s32 i = 0; i < count; i++) {
        Unk_Actor* model = Model(me, side, i);
        if (model != 0 && model->v98()) {
            Vec3 to;
            Add(&to, &at, model->v08());
            if (frames == 0) {
                model->v0C(&to);
            } else {
                f_DllBattle_0005D04C(me->tasks, model, model->v08(), &to, frames);
            }
        }
    }
}
