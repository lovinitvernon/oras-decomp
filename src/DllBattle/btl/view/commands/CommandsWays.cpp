#include "DllBattle/SceneCommands.h"
#include "DllBattle/MoveParts.h"

// Commands of the battle scene that turn, move or show things over some frames (guesses).

struct Unk_Game {
    u8 unk_0[0x1C];
    Unk_TransHeap* heap;
    u8 unk_20[0x713];
    u8 busy;
};

struct Unk_TurnWork {
    Unk_Tasks* tasks;
    Unk_Way* way;
    Unk_Actor* actor;
};

struct Unk_StopWork {
    Unk_Game* game;
    Unk_Tasks* tasks;
    u32 step;
    Unk_Sound** sound;
};

struct Unk_ThrowWork {
    Unk_Game* game;
    Unk_Tasks* tasks;
    s32 frames;
    u8 place;
    s32 a;
    s32 b;
    s32 c;
    Vec3 at;
};

struct Unk_JumpWork {
    Unk_Game* game;
    Unk_Tasks* tasks;
    Unk_Actor* actor;
    u8 place;
    Vec3 at;
    f32 angle;
    u32 unk_20;
    u32 unk_24;
    s32 frames;
    u8 unk_2C;
};

extern "C" {
void f_DllBattle_0007F83C(Unk_Task*, void*);
void f_DllBattle_000868C4(Unk_Task*, void*);
void f_DllBattle_00086970(Unk_Task*, void*);
void f_DllBattle_00087F74(Unk_Task*, void*);
}

static Unk_Actor* Model(Unk_View* me, u32 side, u32 i) {
    return f_DllBattle_00074614(me, f_DllBattle_0007466C(me, side, i, 0));
}

static void Turn(Unk_Tasks* tasks, Unk_Actor* actor, const Unk_TransVec3& from, const Unk_TransVec3& to, s32 frames) {
    void* data = tasks->Begin(f_DllBattle_00086970, sizeof(Unk_TurnWork), 10);
    Unk_TurnWork* work = static_cast<Unk_TurnWork*>(data);
    Unk_TransHeap* heap = tasks->game->heap;
    work->tasks = tasks;
    work->way = new (heap) Unk_EvenWay(from, to, frames, heap);
    work->actor = actor;
}

//! DllBattle:0x0008C480 f_DllBattle_0008C480 set=fpreg
extern "C" void f_DllBattle_0008C480(Unk_Reader* in, void* work, const Unk_CommandArgs* args) {
    Unk_View* me = static_cast<Unk_View*>(work);
    s32 frames = args->to - args->from;
    s32 side;
    f_DllBattle_00000578(in, &side, 1);
    s32 count = 1;
    if (side == 1) {
        count = f_DllBattle_0005BA64(me, 0);
    }
    for (s32 i = 0; i < count; i++) {
        Unk_Actor* actor = Model(me, side, i);
        if (actor != 0 && actor->v98()) {
            if (frames == 0) {
                actor->v1C(0.0f, 0.0f, 0.0f);
            } else {
                Unk_TransVec3 to;
                to.x = 0.0f;
                to.y = 0.0f;
                to.z = 0.0f;
                Turn(me->tasks, actor, *reinterpret_cast<const Unk_TransVec3*>(actor->v14()), to, frames);
            }
        }
    }
}

static void BeginStop(Unk_Tasks* tasks, u32 step, Unk_Sound** sound) {
    Unk_StopWork* work = static_cast<Unk_StopWork*>(tasks->Begin(f_DllBattle_0007F83C, sizeof(Unk_StopWork), 15));
    work->tasks = tasks;
    work->game = tasks->game;
    work->step = step;
    work->sound = sound;
}

//! DllBattle:0x00081C30 f_DllBattle_00081C30
extern "C" void f_DllBattle_00081C30(Unk_Reader* in, void* work, const Unk_CommandArgs* args) {
    Unk_View* me = static_cast<Unk_View*>(work);
    Unk_Sound** sound = &me->sounds[args->slot];
    BeginStop(me->tasks, 0, sound);
}

static void BeginThrow(Unk_Tasks* tasks, s32 side, s32 frames, s32 a, s32 b, s32 c, const Vec3& at) {
    void* data = tasks->Begin(f_DllBattle_000868C4, sizeof(Unk_ThrowWork), 10);
    Unk_ThrowWork* work = static_cast<Unk_ThrowWork*>(data);
    work->tasks = tasks;
    work->game = tasks->game;
    work->frames = frames;
    work->place = f_DllBattle_0007466C(reinterpret_cast<Unk_View*>(tasks->game), side, 0, 0);
    work->a = a;
    work->b = b;
    work->c = c;
    work->at = at;
}

//! DllBattle:0x0008DCD8 f_DllBattle_0008DCD8 set=fpreg
extern "C" void f_DllBattle_0008DCD8(Unk_Reader* in, void* work, const Unk_CommandArgs* args) {
    Unk_View* me = static_cast<Unk_View*>(work);
    s32 frames = args->to - args->from;
    s32 side;
    s32 a;
    s32 b;
    s32 c;
    Vec3 at;
    f_DllBattle_00000578(in, &side, 1);
    f_DllBattle_00000578(in, &a, 1);
    f_DllBattle_00001C50(in, &at, 1);
    f_DllBattle_00000578(in, &b, 1);
    f_DllBattle_00000578(in, &c, 1);
    BeginThrow(me->tasks, side, frames, a, b, c, at);
}

static void BeginJump(Unk_Tasks* tasks, Unk_Actor* actor, u8 place, s32 frames) {
    void* data = tasks->Begin(f_DllBattle_00087F74, sizeof(Unk_JumpWork), 10);
    Unk_JumpWork* work = static_cast<Unk_JumpWork*>(data);
    work->tasks = tasks;
    work->game = tasks->game;
    work->actor = actor;
    work->place = place;
    work->unk_20 = 0;
    work->angle = work->actor->v50();
    work->at = *work->actor->v08();
    work->unk_2C = reinterpret_cast<const u8*>(work->actor)[0x196];
    work->frames = frames;
    work->unk_24 = 0;
    Unk_Game* game = work->game;
    game->busy = 1;
}

//! DllBattle:0x0008EC18 f_DllBattle_0008EC18 set=fpreg
extern "C" void f_DllBattle_0008EC18(Unk_Reader* in, void* work, const Unk_CommandArgs* args) {
    Unk_View* me = static_cast<Unk_View*>(work);
    s32 frames = args->to - args->from;
    s32 side;
    f_DllBattle_00000578(in, &side, 1);
    Unk_Actor* actor = Model(me, side, 0);
    if (actor != 0 && actor->v98()) {
        BeginJump(me->tasks, actor, f_DllBattle_0007466C(me, 1, 0, 0), frames);
    }
}
