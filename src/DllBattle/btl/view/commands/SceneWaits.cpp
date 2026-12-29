#include "DllBattle/BattleFlow.h"

// Work of the battle scene that waits for a number of frames (guesses).

struct Unk_Owner_7CCAC {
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
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5C();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v6C();
    virtual void v70();
    virtual void v74();
    virtual void v78();
    virtual void v7C();
    virtual void v80();
    virtual void v84();
    virtual void v88();
    virtual void v8C();
    virtual void v90();
    virtual void v94();
    virtual void v98();
    virtual void v9C();
    virtual void vA0();
    virtual void vA4();
    virtual void vA8();
    virtual void vAC();
    virtual void vB0();
    virtual void vB4();
    virtual void vB8();
    virtual void vBC();
    virtual void vC0();
    virtual void vC4();
    virtual void vC8();
    virtual void vCC();
    virtual void vD0();
    virtual void vD4();
    virtual void vD8();
    virtual void vDC();
    virtual bool vE0();
};

struct Unk_Task {
    u8 unk_0[0x10];
    void* work;
};

struct Unk_Game {
    u8 unk_0[0x1C];
    void* heap;
};

struct Unk_Pool {
    Unk_Game* game;
    u8 tasks[0x38];
    s32 count;
    u8 busy;
};

struct Unk_Work_7CCAC {
    Unk_Owner_7CCAC* owner;
    Unk_Pool* pool;
    s32 wait;
    void* sound;
    u32 value;
};

struct Unk_Owner_814A4 {
    u8 unk_0[8];
    void* pane;
};

struct Unk_Work_814A4 {
    u32 unk_0;
    Unk_Pool* pool;
    s32 wait;
    u32 value;
    Unk_Owner_814A4* ob;
};

extern "C" {
void f_DllBattle_00000240(void*, u32, s32, u32);
void f_DllBattle_000004E0(void*, u32);
void f_DllBattle_00000E08(void* tasks, Unk_Task* task);
}

static void End(Unk_Pool* pool, Unk_Task* task) {
    f_DllBattle_00000E08(pool->tasks, task);
    pool->count--;
}

static void Play(Unk_Owner_7CCAC* owner, void* sound, s32 all, u32 value) {
    if (!owner->vE0()) {
        f_DllBattle_00000240(sound, 0, all, value);
    }
}

//! DllBattle:0x0007CCAC f_DllBattle_0007CCAC set=fpreg
extern "C" void f_DllBattle_0007CCAC(Unk_Task* task, Unk_Work_7CCAC* work) {
    if (--work->wait <= 0) {
        Play(work->owner, work->sound, -1, work->value);
        End(work->pool, task);
    }
}

//! DllBattle:0x000814A4 f_DllBattle_000814A4
extern "C" void f_DllBattle_000814A4(Unk_Task* task, Unk_Work_814A4* work) {
    if (--work->wait <= 0) {
        f_DllBattle_000004E0(work->ob->pane, work->value);
        End(work->pool, task);
    }
}
