#include "DllBattle/BattleFlow.h"
#include "Unk_Vector3.h"

// Work that the battle scene does a bit of every frame until it is over (guesses).

struct Unk_Tasks {
    u32 unk_0;
    u8 list[0x38];
    s32 count;
    u8 busy;
    u8 unk_41[0x43];
};

struct Unk_HideWork {
    void* unk_0;
    Unk_Tasks* tasks;
    s32 wait;
    u8 unk_C;
};

struct Unk_FreeWork {
    u32 unk_0;
    Unk_Tasks* tasks;
    s32 wait;
    void** thing;
};

class Unk_Curve1 {
public:
    virtual ~Unk_Curve1();
    virtual void v2();
    virtual const f32* Step();
    u8 unk_4[0x14];
    u8 done;
};

struct Unk_TurnWork {
    void* unk_0;
    Unk_Tasks* tasks;
    u32 unk_8;
    Unk_Curve1* curve;
};

struct Unk_V {
    f32 x;
    f32 y;
    f32 z;
};

class Unk_Curve3 {
public:
    virtual ~Unk_Curve3();
    virtual void v2();
    virtual const Unk_V* Step();
    u8 unk_4[0x2C];
    u8 done;
};

class Unk_Model {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3(const Unk_V* a);
    virtual void v4();
    virtual const Unk_V* v5();
    virtual void v6(const Unk_V* a);
    virtual void v7();
    virtual const Unk_V* v8();
    virtual void v9();
    virtual void v10(const Unk_V* a);
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual const Unk_V* v19();
    virtual void v20();
    virtual void v21();
    virtual void v22(const Unk_V* a);
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual bool v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void v59();
};

struct Unk_PlaceWork {
    Unk_Tasks* tasks;
    Unk_Curve3* curve;
    Unk_Model* model;
};

struct Unk_ShakeWork {
    void* unk_0;
    Unk_Tasks* tasks;
    Unk_Model* model;
    Unk_Curve1* size;
    Unk_Curve1* share;
    u32 axis;
};

struct Unk_Camera {
    u8 unk_0[0x164];
    void* unk_164;
};

struct Unk_Waved {
    u8 unk_0[0x220];
    Vec3 wave;
    u8 unk_22C[0x24];
    u8 waved;
};

struct Unk_WaveWork {
    Unk_Waved* game;
    Unk_Tasks* tasks;
    Unk_Curve1* wave;
    Unk_Curve1* size;
    u32 axis;
};

struct Unk_FadeWork {
    void* unk_0;
    Unk_Tasks* tasks;
    Unk_Camera* camera;
    Unk_Curve3* color;
    Unk_Curve1* share;
};

extern "C" {
void f_DllBattle_00000E08(void*, void*);
void f_DllBattle_0005D48C(void*, u32, u32, u32);
void f_DllBattle_000001B8(void*);
void f_DllBattle_000648E8(void*, u32);
void f_DllBattle_00001C58(void*, const Unk_V*, f32);
void f_DllBattle_00001C60(void*);
}

static void End(Unk_Tasks* tasks, void* task) {
    f_DllBattle_00000E08(tasks->list, task);
    tasks->count--;
}

//! DllBattle:0x0007E834 f_DllBattle_0007E834
extern "C" void f_DllBattle_0007E834(void* task, Unk_HideWork* work) {
    work->wait--;
    if (work->wait <= 0) {
        f_DllBattle_0005D48C(work->unk_0, work->unk_C, 1, 1);
        End(work->tasks, task);
    }
}

//! DllBattle:0x0007F83C f_DllBattle_0007F83C
extern "C" void f_DllBattle_0007F83C(void* task, Unk_FreeWork* work) {
    work->wait--;
    if (work->wait <= 0) {
        void* thing = *work->thing;
        f_DllBattle_000648E8(thing, work->unk_0);
        f_DllBattle_000001B8(thing);
        *work->thing = 0;
        End(work->tasks, task);
    }
}

//! DllBattle:0x0007E918 f_DllBattle_0007E918
extern "C" void f_DllBattle_0007E918(void* task, Unk_TurnWork* work) {
    work->curve->Step();
    if (work->curve->done == 1) {
        End(work->tasks, task);
        delete work->curve;
    }
}

//! DllBattle:0x0007E888 f_DllBattle_0007E888 set=fpreg
extern "C" void f_DllBattle_0007E888(void* task, Unk_PlaceWork* work) {
    Unk_V place = *work->curve->Step();
    work->model->v3(&place);
    if (work->curve->done == 1) {
        End(work->tasks, task);
        delete work->curve;
    }
}

//! DllBattle:0x0007EE2C f_DllBattle_0007EE2C set=fpreg
extern "C" void f_DllBattle_0007EE2C(void* task, Unk_PlaceWork* work) {
    Unk_V place = *work->curve->Step();
    work->model->v10(&place);
    if (work->curve->done == 1) {
        End(work->tasks, task);
        delete work->curve;
    }
}

//! DllBattle:0x0007F9B0 f_DllBattle_0007F9B0 set=fpreg
extern "C" void f_DllBattle_0007F9B0(void* task, Unk_PlaceWork* work) {
    Unk_V place = *work->curve->Step();
    work->model->v22(&place);
    if (work->curve->done == 1) {
        End(work->tasks, task);
        delete work->curve;
    }
}

//! DllBattle:0x0007F8A4 f_DllBattle_0007F8A4
extern "C" void f_DllBattle_0007F8A4(void* task, Unk_ShakeWork* work) {
    f32 value = *work->size->Step() * *work->share->Step();
    Unk_V turn = *work->model->v5();
    switch (work->axis) {
        case 0:
            turn.x = value;
            break;
        case 1:
            turn.y = value;
            break;
        case 2:
            turn.z = value;
            break;
    }
    work->model->v6(&turn);
    if (work->size->done != 0 && work->share->done != 0) {
        delete work->size;
        delete work->share;
        End(work->tasks, task);
    }
}

//! DllBattle:0x00080254 f_DllBattle_00080254 set=fpreg
extern "C" void f_DllBattle_00080254(void* task, Unk_FadeWork* work) {
    const Unk_V* now = work->color->Step();
    f32 x = now->x;
    f32 y = now->y;
    f32 z = now->z;
    f32 share = *work->share->Step();
    Unk_V color;
    color.x = x;
    color.y = y;
    color.z = z;
    f_DllBattle_00001C58(work->camera->unk_164, &color, share);
    if (work->color->done != 0 && work->share->done != 0) {
        if (share == 0.0f) {
            f_DllBattle_00001C60(work->camera->unk_164);
        }
        End(work->tasks, task);
        delete work->color;
        delete work->share;
    }
}

static void SetWave(Unk_Waved* game, Vec3 turn, u8 on) {
    game->wave = turn;
    game->waved = on;
}

//! DllBattle:0x0007EC1C f_DllBattle_0007EC1C
extern "C" void f_DllBattle_0007EC1C(void* task, Unk_WaveWork* work) {
    f32 value = *work->wave->Step() * *work->size->Step();
    Unk_Vector3 turn(0.0f, 0.0f, 0.0f);
    switch (work->axis) {
        case 0:
            turn.x = value;
            break;
        case 1:
            turn.y = value;
            break;
        case 2:
            turn.z = value;
            break;
    }
    SetWave(work->game, turn, 1);
    if (work->wave->done != 0 && work->size->done != 0) {
        delete work->wave;
        delete work->size;
        End(work->tasks, task);
    }
}
