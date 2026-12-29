#include "DllBattle/SceneCommands.h"

// Commands for the balls (guesses).

extern "C" {
bool f_DllBattle_00001268(void*);
void f_DllBattle_00001878(void*, u32);
void f_DllBattle_00001880(void*, bool);
void f_DllBattle_00001CB0(void*, f32);
void f_DllBattle_0005A804(Unk_View*, const Vec3*, u32, u32, Vec3*, u32);
}

//! DllBattle:0x00086588 f_DllBattle_00086588
extern "C" void f_DllBattle_00086588(Unk_Reader* in, void* work, const Unk_CommandArgs* args) {
    Unk_View* me = static_cast<Unk_View*>(work);
    u32 frames = args->to - args->from;
    s32 place;
    Vec3 at;
    f_DllBattle_00000578(in, &place, 1);
    f_DllBattle_00001C50(in, &at, 1);
    place = me->map[place];
    at.x *= 0.0174532925f;
    at.y *= 0.0174532925f;
    at.z *= 0.0174532925f;
    Unk_Actor* ball = me->balls[place];
    if (frames != 0) {
        f_DllBattle_0005907C(me->tasks, ball, ball->v4C(), &at, frames);
    } else {
        ball->v58(&at);
    }
}

static u32 Place(Unk_View* me, u32 side) {
    return f_DllBattle_0007466C(me, side, 0, 0);
}

//! DllBattle:0x0008B5A4 f_DllBattle_0008B5A4 set=fpreg
extern "C" void f_DllBattle_0008B5A4(Unk_Reader* in, void* work, const Unk_CommandArgs* args) {
    Unk_View* me = static_cast<Unk_View*>(work);
    u32 frames = args->to - args->from;
    s32 place;
    s32 side;
    f_DllBattle_00000578(in, &place, 1);
    f_DllBattle_00000578(in, &side, 1);
    place = me->map[place];
    Unk_Actor* ball = me->balls[place];
    u32 where = Place(me, side);
    if (ball != 0) {
        Vec3 to = *ball->v4C();
        f_DllBattle_0005A804(me, ball->v08(), where, 0, &to, 0);
        if (frames != 0) {
            f_DllBattle_0005907C(me->tasks, ball, ball->v4C(), &to, frames);
        } else {
            ball->v58(&to);
        }
    }
}

static void Play(Unk_Actor* actor, u32 kind, bool loop) {
    if (actor->v98() && f_DllBattle_00001268(actor->unk_108)) {
        f_DllBattle_00001878(actor->unk_108, kind);
        f_DllBattle_00001880(actor->unk_108, loop);
    }
}

//! DllBattle:0x0008D960 f_DllBattle_0008D960
extern "C" void f_DllBattle_0008D960(Unk_Reader* in, void* work, const Unk_CommandArgs* args) {
    Unk_View* me = static_cast<Unk_View*>(work);
    s32 place;
    s32 kind;
    s32 loop;
    f_DllBattle_00000578(in, &place, 1);
    f_DllBattle_00000578(in, &kind, 1);
    f_DllBattle_00000578(in, &loop, 1);
    place = me->map[place];
    if (kind == 8 && place == 0) {
        switch (me->v120()) {
            case 1:
                kind = 9;
                break;
            case 2:
                kind = 10;
                break;
        }
    }
    Unk_Actor* ball = me->balls[place];
    Play(ball, kind, loop != 0);
}

//! DllBattle:0x0008DA54 f_DllBattle_0008DA54
extern "C" void f_DllBattle_0008DA54(Unk_Reader* in, void* work, const Unk_CommandArgs* args) {
    Unk_View* me = static_cast<Unk_View*>(work);
    u32 frames = args->to - args->from;
    s32 place;
    Vec3 at;
    f_DllBattle_00000578(in, &place, 1);
    f_DllBattle_00001C50(in, &at, 1);
    place = me->map[place];
    Unk_Actor* ball = me->balls[place];
    if (frames != 0) {
        f_DllBattle_0005D04C(me->tasks, ball, ball->v08(), &at, frames);
    } else {
        ball->v0C(&at);
    }
}

//! DllBattle:0x00091B5C f_DllBattle_00091B5C
extern "C" void f_DllBattle_00091B5C(Unk_Reader* in, void* work, const Unk_CommandArgs* args) {
    Unk_View* me = static_cast<Unk_View*>(work);
    s32 place;
    f32 rate;
    f_DllBattle_00000578(in, &place, 1);
    f_DllBattle_00001C68(in, &rate, 1);
    place = me->map[place];
    Unk_Actor* ball = me->balls[place];
    f32 r = rate;
    if (f_DllBattle_00001268(ball->unk_108)) {
        f_DllBattle_00001CB0(ball->unk_108, r);
    }
}
