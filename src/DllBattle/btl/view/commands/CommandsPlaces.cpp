#include "DllBattle/SceneCommands.h"

// Commands of the battle scene that move models to their places or by a distance, and show those left over (guesses).

struct Unk_Shown {
    u8 unk_0[0x2C8];
    s32 count;  // how many models there are
    u8 unk_2CC[0x465];
    s8 flip;
};

struct Unk_Pokemon {
    u8 unk_0[0x153];
    u8 form;
};

struct Unk_Team {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3C();
    virtual Unk_Pokemon* v40(u32 a);
};

struct Unk_FormActor {
    u8 unk_0[0xB8];
    Unk_Team* team;
    u32 id;
    u8 unk_C0[0xA4];
    void* node;
    u8 unk_168[8];
    u16 species;
    u16 form;
};

extern "C" void f_DllBattle_0005A804(Unk_View* me, const Vec3* at, u8 place, u32 kind, Vec3* to, u32 on);
extern "C" void f_DllBattle_00001288(void* node, u32 form);

static Unk_Actor* Model(Unk_View* me, u32 side, u32 i) {
    return f_DllBattle_00074614(me, f_DllBattle_0007466C(me, side, i, 0));
}

static void Add(Vec3* to, const Vec3* a, const Vec3* b) {
    f32 x = a->x + b->x;
    f32 y = a->y + b->y;
    f32 z = a->z + b->z;
    to->x = x;
    to->y = y;
    to->z = z;
}

//! DllBattle:0x00089E30 f_DllBattle_00089E30 set=fpreg
extern "C" void f_DllBattle_00089E30(Unk_Reader* in, void* work, const Unk_CommandArgs* args) {
    Unk_View* me = static_cast<Unk_View*>(work);
    u32 frames = args->to - args->from;
    s32 side;
    f_DllBattle_00000578(in, &side, 1);
    s32 count = 1;
    if (side == 1) {
        count = f_DllBattle_0005BA64(me, 0);
    }
    for (s32 i = 0; i < count; i++) {
        Unk_Actor* actor = Model(me, side, i);
        u8 place = f_DllBattle_0007466C(me, side, i, 0);
        if (actor != 0 && actor->v98()) {
            s32 angle;
            Vec3 to;
            me->v138(place, &to, &angle);
            if (frames == 0) {
                actor->v0C(&to);
                actor->v60(angle);
            } else {
                Vec3 turn = *actor->v4C();
                turn.y = angle * 0.017453292f;
                f_DllBattle_0005D04C(me->tasks, actor, actor->v08(), &to, frames);
                f_DllBattle_0005907C(me->tasks, actor, actor->v4C(), &turn, frames);
            }
        }
    }
}

//! DllBattle:0x000900E0 f_DllBattle_000900E0 set=fpreg
extern "C" void f_DllBattle_000900E0(Unk_Reader* in, void* work, const Unk_CommandArgs* args) {
    Unk_View* me = static_cast<Unk_View*>(work);
    s32 on;
    f_DllBattle_00000578(in, &on, 1);
    u8 left[6];
    for (s32 i = 0; i < 6; i++) {
        if (reinterpret_cast<Unk_Shown*>(me)->count > i) {
            left[i] = 1;
        } else {
            left[i] = 0;
        }
    }
    u8 place = f_DllBattle_0007466C(me, 0, 0, 0);
    if (place != 0xFF) {
        left[place] = 0;
    }
    s32 count = f_DllBattle_0005BA64(me, 0);
    for (s32 i = 0; i < count; i++) {
        u8 place = f_DllBattle_0007466C(me, 1, i, 0);
        if (place != 0xFF) {
            left[place] = 0;
        }
    }
    for (s32 i = 0; i < 6; i++) {
        if (left[i] != 0) {
            Unk_Actor* actor = me->models[static_cast<u8>(i)];
            if (actor != 0 && actor->v98()) {
                bool now = false;
                if (on == 0 && reinterpret_cast<Unk_Shown*>(me)->flip != 0) {
                    now = true;
                }
                actor->v110(on != 0, now);
            }
        }
    }
}

//! DllBattle:0x00090A68 f_DllBattle_00090A68 set=fpreg
extern "C" void f_DllBattle_00090A68(Unk_Reader* in, void* work, const Unk_CommandArgs* args) {
    Unk_View* me = static_cast<Unk_View*>(work);
    u32 frames = args->to - args->from;
    u32 slot = args->slot;
    s32 side;
    s32 kind;
    s32 rest;
    s32 on;
    f_DllBattle_00000578(in, &side, 1);
    f_DllBattle_00000578(in, &kind, 1);
    f_DllBattle_00000578(in, &rest, 1);
    f_DllBattle_00000578(in, &on, 1);
    s32 count = me->countB[slot];
    for (s32 i = 0; i < count; i++) {
        Unk_Actor* actor = me->listB[slot][i];
        u8 place = f_DllBattle_0007466C(me, side, i, 0);
        if (actor != 0) {
            const Vec3* now = actor->v4C();
            Vec3 to = *now;
            Vec3 turn = *actor->v64();
            Vec3 from;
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

// how many things the second list of a slot has, and one of them
static s32 CountThings(const Unk_View* me, u32 slot) {
    return me->countB[slot];
}

static Unk_Actor* GetThing(const Unk_View* me, u32 slot, s32 i) {
    return me->listB[slot][i];
}

//! DllBattle:0x0008AB44 f_DllBattle_0008AB44 set=fpreg
extern "C" void f_DllBattle_0008AB44(Unk_Reader* in, void* work, const Unk_CommandArgs* args) {
    const Unk_View* me = static_cast<Unk_View*>(work);
    u32 frames = args->to - args->from;
    u32 slot = args->slot;
    Vec3 at;
    f_DllBattle_00001C50(in, &at, 1);
    s32 count = CountThings(me, slot);
    for (s32 i = 0; i < count; i++) {
        Unk_Actor* actor = GetThing(me, slot, i);
        if (actor != 0) {
            const Vec3* now = actor->v08();
            at.x += now->x;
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

//! DllBattle:0x00091CB4 f_DllBattle_00091CB4 set=fpreg
extern "C" void f_DllBattle_00091CB4(Unk_Reader* in, void* work, const Unk_CommandArgs* args) {
    Unk_View* me = static_cast<Unk_View*>(work);
    u32 slot = args->slot;
    u32 frames = args->to - args->from;
    s32 who;
    Vec3 at;
    s32 flag;
    f_DllBattle_00001C50(in, &at, 1);
    f_DllBattle_00000578(in, &who, 1);
    f_DllBattle_00000578(in, &flag, 1);
    Unk_Actor* from = me->listB[who][0];
    s32 count = me->countA[slot];
    if (flag != 0 && me->flips) {
        at.z = -at.z;
    }
    for (s32 i = 0; i < count; i++) {
        Unk_Actor* actor = GetA(me, slot, i);
        Vec3 to = *from->v08();
        to.x += at.x;
        to.y += at.y;
        to.z += at.z;
        if (slot < 10 && actor != 0) {
            if (frames == 0) {
                actor->v0C(&to);
            } else {
                f_DllBattle_0005D04C(me->tasks, actor, actor->v08(), &to, frames);
            }
        }
    }
}

//! DllBattle:0x000A6C24 f_DllBattle_000A6C24 set=fpreg
extern "C" void f_DllBattle_000A6C24(Unk_Reader* in, Unk_View* me) {
    u32 form;
    s32 id;
    f_DllBattle_00000578(in, &id, 1);
    Unk_Actor* actor = me->models[f_DllBattle_0007466C(me, id, 0, 0)];
    if (actor != 0 && actor->v98()) {
        Unk_FormActor* who = reinterpret_cast<Unk_FormActor*>(actor);
        Unk_Pokemon* data = who->team->v40(static_cast<u8>(who->id));
        if (who->species == 0x2A9) {
            form = data->form;
            if (who->form != form) {
                who->form = form;
                f_DllBattle_00001288(who->node, static_cast<u8>(form));
            }
        }
    }
}
