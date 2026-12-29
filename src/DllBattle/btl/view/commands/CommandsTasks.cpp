#include "DllBattle/SceneCommands.h"

// Commands of the battle scene that start work for some frames (guesses).

struct Unk_Shake {
    Unk_Game* game;
    Unk_Tasks* tasks;
    Unk_Actor* actor;
    s32 a;
    s32 b;
    s8 c;
    s8 d;
    u8 unk_16[2];
    s32 step;
};

struct Unk_Fade {
    Unk_Game* game;
    Unk_Tasks* tasks;
    s32 wait;
    s32 value;
    Unk_Panel* panel;
};

struct Unk_Rise {
    Unk_Tasks* tasks;
    Unk_Actor* actor;
    f32 y;
    f32 speed;
    f32 end;
    f32 more;
};

extern "C" {
void f_DllBattle_000004D0(void*, s32, u32);
void f_DllBattle_000004D8(void*, s32, f32);
void f_DllBattle_00000500(void*, s32, u32);
void f_DllBattle_000814A4(Unk_Task*, void*);
void f_DllBattle_000822BC(Unk_Task*, void*);
void f_DllBattle_00089354(Unk_Task*, void*);
}

static Unk_Actor* Model(Unk_View* me, u32 side, u32 i) {
    return f_DllBattle_00074614(me, f_DllBattle_0007466C(me, side, i, 0));
}

static void BeginShake(Unk_Tasks* tasks, Unk_Actor* actor, s32 a, s32 b, s8 c, s8 d) {
    Unk_Shake* work = static_cast<Unk_Shake*>(tasks->Begin(f_DllBattle_000822BC, sizeof(Unk_Shake), 10));
    work->tasks = tasks;
    work->game = tasks->game;
    work->actor = actor;
    work->a = a;
    work->b = b;
    work->c = c;
    work->d = d;
    work->step = 0;
}

//! DllBattle:0x00088480 f_DllBattle_00088480 set=fpreg
extern "C" void f_DllBattle_00088480(Unk_Reader* in, void* work, const Unk_CommandArgs* args) {
    Unk_View* me = static_cast<Unk_View*>(work);
    s32 side;
    s32 a;
    s32 b;
    f_DllBattle_00000578(in, &side, 1);
    f_DllBattle_00000578(in, &a, 1);
    f_DllBattle_00000578(in, &b, 1);
    BeginShake(me->tasks, Model(me, side, 0), a, b, 0, 0);
}

static void Open(Unk_Panel* panel, s32 x) {
    f_DllBattle_00000500(panel->pane, x, 0);
}

static void Play(Unk_Panel* panel, s32 x) {
    f_DllBattle_000004D0(panel->pane, x, 1);
    f_DllBattle_000004D8(panel->pane, x, 0.0f);
}

static void BeginFade(Unk_Tasks* tasks, s32 wait, Unk_Panel* panel, s32 value) {
    Unk_Fade* work = static_cast<Unk_Fade*>(tasks->Begin(f_DllBattle_000814A4, sizeof(Unk_Fade), 10));
    work->tasks = tasks;
    work->game = tasks->game;
    work->panel = panel;
    work->value = value;
    work->wait = wait;
}

static Unk_Panel** Panels(Unk_View* me) {
    return reinterpret_cast<Unk_Panel**>(reinterpret_cast<u8*>(me) + 0x418);
}

//! DllBattle:0x00089750 f_DllBattle_00089750 set=fpreg
extern "C" void f_DllBattle_00089750(Unk_Reader* in, void* work, const Unk_CommandArgs* args) {
    Unk_View* me = static_cast<Unk_View*>(work);
    u32 frames = args->to - args->from;
    u32 slot = args->slot;
    s32 x;
    f_DllBattle_00000578(in, &x, 1);
    Unk_Panel* panel = Panels(me)[slot];
    if (panel != 0) {
        Open(panel, x);
        Play(panel, x);
        if (frames != 0) {
            BeginFade(me->tasks, frames, panel, x);
        }
    }
}

static void BeginRise(Unk_Tasks* tasks, Unk_Actor* actor, f32 from, f32 to, f32 speed, f32 more) {
    Unk_Rise* work = static_cast<Unk_Rise*>(tasks->Begin(f_DllBattle_00089354, sizeof(Unk_Rise), 10));
    work->tasks = tasks;
    work->actor = actor;
    work->y = 0.0f;
    work->end = to - from;
    work->more = more;
    work->speed = speed;
}

//! DllBattle:0x0008A9E4 f_DllBattle_0008A9E4 set=fpreg
extern "C" void f_DllBattle_0008A9E4(Unk_Reader* in, void* work, const Unk_CommandArgs* args) {
    Unk_View* me = static_cast<Unk_View*>(work);
    u32 slot = args->slot;
    f32 speed;
    f32 more;
    f32 up;
    s32 on;
    f_DllBattle_00001C68(in, &speed, 1);
    f_DllBattle_00001C68(in, &more, 1);
    f_DllBattle_00001C68(in, &up, 1);
    f_DllBattle_00000578(in, &on, 1);
    s32 count = me->countB[slot];
    for (s32 i = 0; i < count; i++) {
        Unk_Actor* actor = me->listB[slot][i];
        if (slot < 10 && actor != 0) {
            f32 from;
            f32 to;
            if (on != 0) {
                from = actor->v08()->y;
                to = actor->v08()->y + up;
            } else {
                from = actor->v08()->y;
                to = up;
            }
            BeginRise(me->tasks, actor, from, to, speed, more);
        }
    }
}
