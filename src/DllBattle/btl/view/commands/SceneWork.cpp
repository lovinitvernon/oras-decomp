#include "DllBattle/SceneCommands.h"

// Work of the battle scene, done once a frame (guesses).

struct Unk_Move {
    virtual ~Unk_Move();
    virtual void v08();
    virtual const Vec3* v0C();
    u8 unk_4[0x2C];
    u8 done;
};

struct Unk_MoveWork {
    Unk_Tasks* tasks;
    Unk_Move* move;
    Unk_Actor* actor;
};

struct Unk_CircleWork {
    Unk_View* view;
    Unk_Tasks* tasks;
    Unk_Actor* actor;
    f32 size;
    u8 turns;
    u32 now;
    u32 frames;
};

struct Unk_ViewWork {
    Unk_Game* game;
    Unk_Tasks* tasks;
    Unk_View* view;
    Unk_Move* move;
    u8 more;
};

struct Unk_Cu {
    virtual ~Unk_Cu();
    virtual void v2();
    virtual const f32* Step();
    u8 unk_4[0x14];
    u8 done;
};

struct Unk_Ob {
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
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4C();
    virtual void v50(u32 a, u32 b, const void* at);
};

struct Unk_Four {
    Vec3 at;
    f32 w;
};

struct Unk_BothWork {
    Unk_Game* game;
    Unk_Tasks* tasks;
    Unk_Ob* ob;
    u32 a;
    u32 b;
    Unk_Move* move;
    Unk_Cu* curve;
};

extern "C" {
void f_DllBattle_00058CA8(Unk_View*, const Vec3*, u32);
void f_DllBattle_00058D84(Unk_View*, Vec3*, u32);
void f_DllBattle_00058E28(Unk_View*, Vec3*, u32, f32);
}

//! DllBattle:0x00086970 f_DllBattle_00086970 set=fpreg
extern "C" void f_DllBattle_00086970(Unk_Task* task, Unk_MoveWork* work) {
    Vec3 at = *work->move->v0C();
    work->actor->v18(&at);
    if (work->move->done == 1) {
        work->tasks->End(task);
        delete work->move;
    }
}

//! DllBattle:0x000892B0 f_DllBattle_000892B0
extern "C" void f_DllBattle_000892B0(Unk_Task* task, Unk_CircleWork* work) {
    work->now++;
    Vec3 at;
    f_DllBattle_00058E28(work->view, &at, 0, work->size);
    work->actor->v0C(&at);
    if (work->turns != 0) {
        Vec3 turn;
        f_DllBattle_00058D84(work->view, &turn, 0);
        work->actor->v58(&turn);
    }
    if (work->now >= work->frames) {
        work->tasks->End(task);
    }
}

//! DllBattle:0x0008B6C0 f_DllBattle_0008B6C0
extern "C" void f_DllBattle_0008B6C0(Unk_Task* task, Unk_ViewWork* work) {
    Vec3 at = *work->move->v0C();
    f_DllBattle_00058CA8(work->view, &at, 1);
    if (work->move->done == 1) {
        if (work->more != 0) {
            f_DllBattle_00058CA8(work->view, &at, 0);
        }
        work->tasks->End(task);
        delete work->move;
    }
}

//! DllBattle:0x0008C8E0 f_DllBattle_0008C8E0 set=fpreg
extern "C" void f_DllBattle_0008C8E0(Unk_Task* task, Unk_BothWork* work) {
    Vec3 at = *work->move->v0C();
    f32 w = *work->curve->Step();
    Unk_Four four;
    four.w = w;
    four.at = at;
    work->ob->v50(work->a, work->b, &four);
    if (work->move->done != 0 && work->curve->done != 0) {
        delete work->move;
        delete work->curve;
        work->tasks->End(task);
    }
}
