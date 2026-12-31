// file: src/main/unsorted/f_DllBox_00002154__DllBox_0x00002154.cpp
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
extern const Unk_BoxPart data_DllBox_000204F8[];
extern const Unk_BoxRow data_DllBox_000208D0[];
extern const u32 data_DllBox_000211FC[];
extern const u32 data_DllBox_00021214[];
void f_DllBox_000001F8(u32, u32, u32);
bool f_DllBox_000002F0(void*, u32);
void f_DllBox_00010C3C(Unk_BoxScene*, const u32*, u32, void*);
void f_DllBox_000118B4(Unk_BoxTask*, u32, u32);
u32 f_DllBox_000001E0(void*);
u32 f_DllBox_00012334(Unk_BoxData*, u32);
void f_DllBox_000122D0(Unk_BoxTask*, u32, u32, u32);
void f_DllBox_00011A14(Unk_BoxScene*, u32, void*, u32, u32);
void f_DllBox_000001B8(void*, u32, u32, u32);
u32 f_DllBox_00001978(Unk_BoxTask*);
void f_DllBox_00003DC8(Unk_BoxTask*);
}
//! DllBox:0x00002154 f_DllBox_00002154 set=fpreg
static void Select(Unk_BoxTask* task, Unk_BoxData* data) {
    f_DllBox_000122D0(task, 1, 0, f_DllBox_00012334(data, f_DllBox_000001E0(data->boxes)));
}
static void HideParts(Unk_BoxScene* scene) {
    for (s32 i = 0; i < 6; i++) {
        f_DllBox_000001B8(scene->layout, 2, data_DllBox_000204F8[i].pane, 0);
    }
}
static void HideRows(Unk_BoxScene* scene) {
    for (s32 i = 0; i < 3; i++) {
        f_DllBox_000001B8(scene->layout, 2, data_DllBox_000208D0[i].pane, 0);
    }
}
static void SetPage(Unk_BoxWork* work, u8 page) { work->page = page; }
static void ShowMenu(Unk_BoxTask* task, Unk_BoxWork* work, Unk_BoxState* state, u32 key) {
    u32 list[6];
    SetPage(work, key - 1);
    s32 count;
    for (count = 0; count < 4; count++) {
        list[count] = count + 0x10 + work->page * 4;
    }
    if (key == 5 && f_DllBox_000002F0(state->team->unk_0, 2)) {
        list[4] = 0x28;
        count = 5;
    }
    list[count] = 0x2A;
    count++;
    f_DllBox_00010C3C(work->scene, list, count, task->unk_54);
    if (count == 6) {
        f_DllBox_000118B4(task, 0x2E, 10);
    } else {
        f_DllBox_000118B4(task, 0x2D, 10);
    }
    Unk_BoxData* data = work->data;
    f_DllBox_000122D0(task, 1, 0, f_DllBox_00012334(data, f_DllBox_000001E0(data->boxes)));
}
extern "C" u32 f_DllBox_00002154(Unk_BoxTask* task, u32 key) {
    Unk_BoxWork* work = task->work;
    Unk_BoxState* state = &task->state;
    switch (key) {
    case 0:
    case 14:
    case 15:
    case 16:
        f_DllBox_000001F8(0, 0, 0);
        break;
    case 1:
    case 2:
    case 3:
    case 4:
    case 5: {
        ShowMenu(task, work, state, key);
        f_DllBox_00011A14(work->scene, 11, task->unk_54, 0, 0);
        break;
    }
    case 6:
        HideParts(work->scene);
        HideRows(work->scene);
        return f_DllBox_00001978(task);
    case 7:
        f_DllBox_00010C3C(work->scene, data_DllBox_000211FC, 6, task->unk_54);
        work->page = 5;
        f_DllBox_000118B4(task, 0x2F, 10);
        Select(task, work->data);
        break;
    case 8:
        f_DllBox_00010C3C(work->scene, data_DllBox_00021214, 6, task->unk_54);
        work->page = 4;
        f_DllBox_000118B4(task, 0x2E, 10);
        Select(task, work->data);
        break;
    case 9:
        f_DllBox_00003DC8(task);
        break;
    default:
        f_DllBox_000122D0(task, 0, 0, 0xFFFFFFFF);
        work->page = key + work->page * 4 - 10;
        HideParts(work->scene);
        HideRows(work->scene);
        work->unk_558 = 0;
        return 0x65;
    }
    return 0x63;
}
