#include "DllBattle/SceneCommands.h"

// Starts the work that lifts a model
// (all names are guesses).

struct Unk_Rise;

struct Unk_Rise {
    Unk_Tasks* tasks;
    void* actor;
    f32 y;
    f32 speed;
    f32 end;
    f32 more;
};

extern "C" {
void f_DllBattle_000003B8(u32, u32, u32);
Unk_Task* f_DllBattle_00000CB0(void* tasks, void (*run)(Unk_Task*, void*), u32 size, u32 priority);
void f_DllBattle_00000E08(void*, Unk_Task*);
void f_DllBattle_00089354(Unk_Task*, void*);
}

//! DllBattle:0x00035158 f_DllBattle_00035158 set=fpreg
extern "C" void f_DllBattle_00035158(Unk_Tasks* tasks, void* actor, f32 speed, f32 more, f32 from, f32 to) {
    Unk_Rise* work = static_cast<Unk_Rise*>(tasks->Begin(f_DllBattle_00089354, sizeof(Unk_Rise), 10));
    work->tasks = tasks;
    work->actor = actor;
    work->y = 0.0f;
    work->end = to - from;
    work->more = more;
    work->speed = speed;
}
