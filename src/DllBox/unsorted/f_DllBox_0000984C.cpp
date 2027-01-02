// file: src/main/unsorted/f_DllBox_0000984C__DllBox_0x0000984C.cpp
#include "types.h"
// Steps of the Pokemon storage boxes. All names are guesses; only the offsets, values and calls come from the game.
struct Unk_BoxScene { u32 unk_0; void* layout; u8 unk_8[0x10]; void* unk_18; u8 unk_1C[0x18]; void* unk_34; };
struct Unk_BoxData { u8 unk_0[0x14]; void* unk_14; void* unk_18; void* boxes; };
class t_DllBox_00000300 {
public:
    ~t_DllBox_00000300();
    u32 unk_0;
};
struct Unk_BoxWork {
    Unk_BoxScene* scene;
    Unk_BoxData* data;
    u8 unk_8[0x4FC];
    u8 tray[0x18];
    t_DllBox_00000300* asker;
    void* unk_520;
    u8 unk_524[4];
    u16 unk_528;
    u16 unk_52A;
    u8 unk_52C[4];
    u8 fromCursor;
    u8 fromBox;
    u8 unk_532[0x12];
    u32 unk_544;
    u8 unk_548[0x10];
    u32 step;
};
struct Unk_BoxTeam { u8 unk_0[0x14]; void* unk_14; u8 unk_18[0xC]; u32 kind; };
struct Unk_BoxState {
    Unk_BoxTeam* team;
    u8 unk_4[0x14];
    u32 unk_18;
    u8 unk_1C[2];
    u8 box;
    u8 unk_1F;
    u16 cursor;
    u8 unk_22[6];
    u8 unk_28[0xC];
    u32 unk_34;
    u32 unk_38;
    u32 next;
};
struct Unk_BoxTask {
    void* unk_0;
    Unk_BoxState state;
    u8 unk_44[0xC];
    Unk_BoxWork* work;
    u8 unk_54[4];
    u32 unk_58;
};
struct Unk_BoxPart { u32 pane; u32 unk_4; u32 unk_8; };
struct Unk_BoxRow { u32 pane; u32 unk_4; };
struct Unk_Place { f32 x; f32 y; f32 z; };
extern "C" {
extern const Unk_BoxRow data_DllBox_000208D0[3];
void f_DllBox_00010F50(Unk_BoxTask*);
void f_DllBox_00011A14(Unk_BoxScene*, u32, void*, void*, u32);
u32 f_DllBox_000002F8(void*);
void f_DllBox_00000260(void*);
void f_DllBox_00010FFC(Unk_BoxScene*, void*, u32, u32);
void f_DllBox_000132B4(void*, void*, s16, u32);
void f_DllBox_00011928(Unk_BoxScene*, void*, void*, u32, u32, void*);
u16 f_DllBox_00000198(void*);
bool f_DllBox_000003E8(void*, u32, u32, u32);
bool f_DllBox_0001E118(void*, void*, s16, u32, u32, u32);
void f_DllBox_000177F0(Unk_BoxTask*, s16, u32);
void f_DllBox_0000EAF4(Unk_BoxScene*, u32, void*, void*);
void f_DllBox_000003F0(void*, void*);
void f_DllBox_0000EA90(Unk_BoxScene*, void*, s16, u32, u32);
void f_DllBox_000001B8(void*, u32, u32, u32);
void f_DllBox_000001D0(u32, u32, s32, u32);
bool f_DllBox_000106AC(Unk_BoxData*);
void f_DllBox_00010600(Unk_BoxScene*, void*, u32);
bool f_DllBox_00000328(void*, u32, u32);
void f_DllBox_00010568(Unk_BoxScene*, void*, u32);
void f_DllBox_00011350(Unk_BoxTask*, bool);
}
//! DllBox:0x0000984C f_DllBox_0000984C set=fpreg
inline void operator delete(void* memory) { f_DllBox_00000260(memory); }
static void CloseAsker(Unk_BoxTask* task) {
    Unk_BoxWork* work = task->work;
    delete work->asker;
    work->asker = 0;
}
static void LoadMember(Unk_BoxTask* task, s16 cursor, u32 box) {
    f_DllBox_000132B4(task->work->tray, task->work->unk_520, cursor, box);
}
static void LoadAt(Unk_BoxWork* work, s16 cursor, u32 box) {
    f_DllBox_000132B4(work->tray, work->unk_520, cursor, box);
}
static void HideRows(Unk_BoxScene* scene) {
    for (s32 i = 0; i < 3; i++) {
        f_DllBox_000001B8(scene->layout, 2, data_DllBox_000208D0[i].pane, 0);
    }
}
static bool IsIdle(Unk_BoxScene* scene, u32 group, u32 pane) {
    return f_DllBox_00000328(scene->layout, group, pane);
}
static void ShowHand(Unk_BoxScene* scene, u32 on) {
    f_DllBox_000001B8(scene->layout, 2, 0x10c, on);
    f_DllBox_000001B8(scene->layout, 2, 0x10e, on);
}
static void Refresh(Unk_BoxTask* task, s16 cursor, u8 box) {
    Unk_BoxWork* work = task->work;
    f_DllBox_000132B4(work->tray, work->unk_520, cursor, box);
    f_DllBox_00011928(work->scene, work->unk_8, work->unk_520, box, task->state.unk_34, task->state.unk_28);
}
extern "C" u32 f_DllBox_0000984C(Unk_BoxTask* task) {
    Unk_BoxState* state = &task->state;
    Unk_BoxWork* work = task->work;
    switch (work->step) {
    case 0:
        f_DllBox_00010F50(task);
        f_DllBox_00011A14(work->scene, 1, task->unk_54, work->unk_520, 0);
        work->step = 1;
        break;
    case 1:
        switch (f_DllBox_000002F8(work->asker)) {
        case 0:
            CloseAsker(task);
            f_DllBox_00010FFC(work->scene, work->unk_8, state->box, 0);
            LoadMember(task, state->cursor, state->box);
            f_DllBox_00011928(work->scene, work->unk_8, work->unk_520, state->box, state->unk_34, task->state.unk_28);
            if (f_DllBox_000003E8(state->team->unk_14, f_DllBox_00000198(work->unk_520), 1, task->unk_58)) {
                f_DllBox_00011A14(work->scene, 2, task->unk_54, work->unk_520, 0);
                if (f_DllBox_0001E118(work->tray, work->unk_520, state->cursor, state->box, 0, state->unk_18)) {
                    f_DllBox_000177F0(task, state->cursor, state->box);
                    f_DllBox_0000EAF4(work->scene, state->box, work->unk_8, work->unk_520);
                } else {
                    LoadAt(task->work, state->cursor, state->box);
                    f_DllBox_000003F0(work->scene->unk_34, work->unk_520);
                }
                if (state->team->kind == 3) {
                    f_DllBox_0000EA90(work->scene, work->unk_8, state->cursor, state->box, 1);
                    f_DllBox_000001B8(work->scene->layout, 2, 0x24F, 0);
                }
                Refresh(task, state->cursor, state->box);
            } else {
                f_DllBox_000001D0(0x6000C, 0, -1, 0);
                f_DllBox_00011A14(work->scene, 3, task->unk_54, 0, 0);
            }
            work->step = 2;
            break;
        case 1:
            CloseAsker(task);
            f_DllBox_00010FFC(work->scene, work->unk_8, state->box, 0);
            LoadMember(task, state->cursor, state->box);
            f_DllBox_00011928(work->scene, work->unk_8, work->unk_520, state->box, state->unk_34, task->state.unk_28);
            HideRows(work->scene);
            if (state->team->kind == 3) {
                f_DllBox_000001B8(work->scene->layout, 2, 0x24F, 0);
            }
            work->step = 3;
            break;
        }
        break;
    case 2:
        if (f_DllBox_000106AC(work->data)) {
            f_DllBox_000001D0(0x60001, 0, -1, 0);
            if (state->team->kind == 3) {
                f_DllBox_000001B8(work->scene->layout, 2, 0x24F, 0);
            }
            HideRows(work->scene);
            work->step = 3;
        }
        break;
    case 3:
        if (state->box < 0x1e) {
            work->step = 5;
        } else {
            f_DllBox_00010600(work->scene, work->unk_8, 3);
            work->step = 4;
        }
        break;
    case 4:
        if (IsIdle(work->scene, 2, 3)) {
            f_DllBox_00010568(work->scene, work->unk_8, 3);
            ShowHand(work->scene, 1);
            f_DllBox_00011350(task, 1);
            work->step = 5;
        }
        break;
    case 5:
        return state->team->kind == 3 ? 0x2a : 8;
    }
    return 0xe;
}
