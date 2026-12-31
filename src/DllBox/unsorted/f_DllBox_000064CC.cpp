// file: src/main/unsorted/f_DllBox_000064CC__DllBox_0x000064CC.cpp
#include "types.h"


// Names in this file are guesses.
struct Unk_BoxScene {
    u32 unk_0;
    void* layout;
};

struct Unk_BoxData {
    u8 unk_0[0x14];
    void* map;
    u8 unk_18[4];
    void* boxes;
};

struct Unk_BoxPosition {
    u8 unk_0[0x1C];
};

struct Unk_BoxPicked {
    u8 unk_0[0x1C];
};

struct Unk_BoxWork {
    Unk_BoxScene* scene;
    Unk_BoxData* data;
    u8 unk_8[0x4ED];
    u8 unk_4F5;
    u8 unk_4F6[6];
    u8 unk_4FC;
    u8 unk_4FD;
    u8 unk_4FE;
    u8 unk_4FF;
    u8 unk_500;
    u8 unk_501;
    u8 unk_502[2];
    u8 unk_504[0x1C];
    u32 unk_520;
    u16 pane;
    u16 side;
    u16 picked;
    u16 target;
    u8 unk_52C[8];
    u8 unk_534;
    u8 unk_535[3];
    u8 unk_538;
    u8 unk_539;
    u8 unk_53A[6];
    u32 unk_540;
    s32 unk_544;
    s32 unk_548;
    u8 unk_54C[4];
    u8 unk_550;
    u8 unk_551;
    u8 unk_552[2];
    u32 wait;
    u32 unk_558;
    u32 button;
    u32 kind;
};

struct Unk_BoxPane {
    u32 unk_0;
    u32 unk_4;
};

struct Unk_BoxRequest {
    u32 unk_0;
    u32 unk_4;
    u16 unk_8;
    u16 unk_A;
    u8 unk_C[0x10];
    u8 unk_1C;
};

struct Unk_BoxState {
    Unk_BoxScene* scene;
    u8 unk_4[0x19];
    u8 mode;
    u8 unk_1E;
    u8 unk_1F;
    s16 cursor;
    u8 unk_22[2];
    u8 place[0x10];
    u32 unk_34;
    u8 unk_38[4];
    u32 next;
    u8 unk_40[8];
    Unk_BoxRequest* request;
};

struct Unk_BoxTask {
    void* vtable;
    Unk_BoxState state;
    Unk_BoxWork* work;
    u8 unk_54[4];
};
//! DllBox:0x000064CC f_DllBox_000064CC
struct Vec3 { f32 x; f32 y; f32 z; };
extern "C" {
u32 f_DllBox_0001D690(Unk_BoxData*);
void f_DllBox_00000348(void* layout, u32 group, u32 pane, u32 a3);
void f_DllBox_00000350(void* layout, u32 a1, u32 pane, u32 a3, u32 a4);
void f_DllBox_0000FE38(Unk_BoxTask*, s32);
u32 f_DllBox_0000FDC0(Unk_BoxTask*, u32, u32, u32, u32);
u32 f_DllBox_000001E0(void*);
u32 f_DllBox_00012334(Unk_BoxData*, u32);
void f_DllBox_000111F8(Unk_BoxScene*, u32);
void f_DllBox_000001D0(u32 a0, u32 a1, s32 a2, u32 a3);
void f_DllBox_00000390(Vec3* out, void* layout, u32, u32 pane);
void f_DllBox_0001145C(Unk_BoxScene* scene, void* place, u32 a2, u32 a3, u32 a4, u32 a5);
void f_DllBox_000122D0(Unk_BoxTask*, u32, u32, u32);
u32 f_DllBox_00000360(void*);
void f_DllBox_00000368(void*, u16*, u16*);
}
template <u32 pane>
static void Play(Unk_BoxScene* scene) {
    f_DllBox_00000348(scene->layout, 2, pane, 0);
    f_DllBox_00000350(scene->layout, 2, pane, 1, 1);
}
static void Find(Unk_BoxData* data, u16* picked, u16* target) {
    if (f_DllBox_00000360(data->map) != 0 && picked != 0 && target != 0) {
        f_DllBox_00000368(data->map, picked, target);
    }
}
static u32 Turn(Unk_BoxTask* task, Unk_BoxState* const& state, s32 by) {
    u32 before = state->cursor;
    f_DllBox_0000FE38(task, by);
    return f_DllBox_0000FDC0(task, before, state->cursor, 0x55, 1);
}
static void FindPane(void* layout, u32 pane, u16* x, u16* y) {
    Vec3 at;
    f_DllBox_00000390(&at, layout, 2, pane);
    *x = static_cast<u32>(at.x + 160.0f);
    *y = static_cast<u32>(120.0f - at.y);
}
static void Show(Unk_BoxTask* task, u32 id, u32 next) {
    f_DllBox_000111F8(task->work->scene, id);
    f_DllBox_000001D0(0x60004, 0, -1, 0);
    task->state.next = next;
}
extern "C" u32 f_DllBox_000064CC(Unk_BoxTask* task) {
    Unk_BoxState& state_ = task->state;
    Unk_BoxWork* work = task->work;
#define state (&state_)
    switch (f_DllBox_0001D690(work->data)) {
    case 1:
        work->picked = 0;
        work->target = 0;
        work->unk_558 = 0;
        return 0x56;
    case 9:
        Play<0x75>(work->scene);
    case 10:
        return Turn(task, state, -1);
    case 11:
        Play<0x76>(work->scene);
    case 12:
        return Turn(task, state, 1);
    case 13: {
        Unk_BoxData* data = work->data;
        Show(task, f_DllBox_00012334(data, f_DllBox_000001E0(data->boxes)), 0x55);
        return 0x53;
    }
    case 14:
        f_DllBox_000001D0(0x60006, 0, -1, 0);
        FindPane(work->scene->layout, 0x161, &work->picked, &work->target);
        work->unk_558 = 0;
        return 0x56;
    case 15:
        f_DllBox_0001145C(work->scene, state->place, 1, 1, 1, 1);
        f_DllBox_000122D0(task, 0, 0, -1);
        Find(work->data, &work->picked, &work->target);
        work->unk_544 = 3;
        work->unk_550 = 0;
        work->unk_558 = 0;
        return 0x5A;
    case 0: case 2: case 3: case 4: case 5: case 6: case 7: case 8:
        break;
    }
    return 0x55;
}
