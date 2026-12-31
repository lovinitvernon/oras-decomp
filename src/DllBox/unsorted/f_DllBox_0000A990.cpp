// file: src/main/unsorted/f_DllBox_0000A990__DllBox_0x0000A990.cpp
#include "types.h"
// Steps of the Pokemon storage boxes. All names are guesses.
struct Unk_BoxScene { u32 unk_0; void* layout; };
struct Unk_BoxData { u8 unk_0[0x14]; void* unk_14; void* unk_18; void* boxes; };
struct Unk_BoxWork {
    Unk_BoxScene* scene;
    Unk_BoxData* data;
    u8 unk_8[0x4FC];
    u8 tray[0x1C];
    void* unk_520;
    u8 unk_524[4];
    u16 unk_528;
    u16 unk_52A;
    u8 unk_52C[0xA];
    u8 page;
    u8 unk_537[0x21];
    u32 unk_558;
};
struct Unk_BoxTeam { void* unk_0; };
struct Unk_BoxState {
    Unk_BoxTeam* team;
    u8 unk_4[0x1A];
    u8 box;
    u8 unk_1F;
    s16 cursor;
    u8 unk_22[0x1A];
    u32 next;
};
struct Unk_BoxTask {
    void* unk_0;
    Unk_BoxState state;
    u8 unk_44[0xC];
    Unk_BoxWork* work;
    u8 unk_54[4];
};
struct Unk_BoxPart { u32 pane; u32 unk_4; u32 unk_8; };
struct Unk_BoxRow { u32 pane; u32 unk_4; };
extern "C" {
u32 f_DllBox_000001E0(void*);
u32 f_DllBox_00012334(Unk_BoxData*, u32);
void f_DllBox_000122D0(Unk_BoxTask*, u32, u32, u32);
void f_DllBox_00011A14(Unk_BoxScene*, u32, void*, u32, u32);
u32 f_DllBox_0001D1CC(Unk_BoxData*);
void f_DllBox_00010F50(Unk_BoxTask*);
u32 f_DllBox_00010748(Unk_BoxTask*, u32);
void f_DllBox_00000348(void*, u32, u32, u32);
void f_DllBox_00000350(void*, u32, u32, u32, u32);
void f_DllBox_000001D0(u32, u32, s32, u32);
void f_DllBox_000106FC(Unk_BoxScene*);
void f_DllBox_0000FE38(Unk_BoxTask*, s32);
u32 f_DllBox_0000FDC0(Unk_BoxTask*, u32, u32, u32, u32);
void f_DllBox_000132B4(void*, void*, s32, u32);
bool f_DllBox_00000180(void*);
u32 f_DllBox_00000358(void*);
u32 f_DllBox_000112B0(Unk_BoxData*, u32);
void f_DllBox_000002B0(void*, u8);
bool f_DllBox_00000360(void*);
void f_DllBox_00000368(void*, u16*, u16*);
void f_DllBox_000177F0(Unk_BoxTask*, s32, u32);
void f_DllBox_000111F8(Unk_BoxScene*, u32);
}
//! DllBox:0x0000A990 f_DllBox_0000A990 set=fpreg
static u32 Leave(Unk_BoxTask* task, u32 next) {
    f_DllBox_00010F50(task);
    f_DllBox_000122D0(task, 0, 0, 0xFFFFFFFF);
    f_DllBox_00011A14(task->work->scene, 8, task->unk_54, 0, 0);
    task->state.next = next;
    return 3;
}
static u32 Open(Unk_BoxTask* task, u32 box, u32 next) {
    f_DllBox_000111F8(task->work->scene, box);
    f_DllBox_000001D0(0x60004, 0, -1, 0);
    task->state.next = next;
    return 0x53;
}
template <u32 pane>
static void Press(Unk_BoxScene* scene) {
    f_DllBox_00000348(scene->layout, 2, pane, 0);
    f_DllBox_00000350(scene->layout, 2, pane, 1, 1);
}
static u32 Turn(Unk_BoxTask* task, Unk_BoxState* state, s32 by) {
    s16 old = state->cursor;
    f_DllBox_0000FE38(task, by);
    return f_DllBox_0000FDC0(task, old, state->cursor, 0x17, 1);
}
static void Select(Unk_BoxTask* task) {
    Unk_BoxData* data = task->work->data;
    f_DllBox_000122D0(task, 1, 0, f_DllBox_00012334(data, f_DllBox_000001E0(data->boxes)));
}
static void SetBox(Unk_BoxData* data, const u8& box) {
    f_DllBox_000002B0(data->boxes, box);
}
static void GetTouch(Unk_BoxData* data, u16* x, u16* y) {
    if (f_DllBox_00000360(data->unk_14)) {
        if (x != 0 && y != 0) {
            f_DllBox_00000368(data->unk_14, x, y);
        }
    }
}
extern "C" u32 f_DllBox_0000A990(Unk_BoxTask* task) {
    Unk_BoxState* state = &task->state;
    Unk_BoxWork* work = task->work;
    switch (f_DllBox_0001D1CC(work->data)) {
    case 1:
        return Leave(task, 0x17);
    case 2:
        return f_DllBox_00010748(task, 1);
    case 3:
        Press<0x7A>(work->scene);
        f_DllBox_000001D0(0x60001, 0, -1, 0);
    case 4:
        f_DllBox_000106FC(work->scene);
        return 0x5F;
    case 5:
        Press<0x75>(work->scene);
    case 6:
        return Turn(task, state, -1);
    case 7:
        Press<0x76>(work->scene);
    case 8:
        return Turn(task, state, 1);
    case 9: {
        u32 box = f_DllBox_000001E0(work->data->boxes);
        f_DllBox_000132B4(task->work->tray, task->work->unk_520, state->cursor, box);
        if (!f_DllBox_00000180(work->unk_520)) {
            f_DllBox_000001D0(0x60001, 0, -1, 0);
            state->box = box;
            return 0x19;
        }
        break;
    }
    case 10: {
        u32 box = f_DllBox_00000358(work->data->unk_18);
        f_DllBox_000132B4(task->work->tray, task->work->unk_520, state->cursor, box);
        if (f_DllBox_00000180(work->unk_520)) {
            f_DllBox_000106FC(work->scene);
            SetBox(work->data, f_DllBox_000112B0(work->data, box));
            Select(task);
            break;
        }
        state->box = box;
        GetTouch(work->data, &work->unk_528, &work->unk_52A);
        f_DllBox_000177F0(task, state->cursor, state->box);
        f_DllBox_000122D0(task, 0, 0, 0xFFFFFFFF);
        work->unk_558 = 0;
        return 0x50;
    }
    case 11: {
        f_DllBox_000177F0(task, state->cursor, f_DllBox_000001E0(work->data->boxes));
        Unk_BoxData* data = work->data;
        return Open(task, f_DllBox_00012334(data, f_DllBox_000001E0(data->boxes)), 0x17);
    }
    case 0:
        break;
    }
    return 0x17;
}
