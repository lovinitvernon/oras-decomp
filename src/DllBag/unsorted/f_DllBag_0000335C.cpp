// file: src/main/unsorted/f_DllBag_0000335C__DllBag_0x0000335C.cpp
#include "types.h"
// Steps of the bag. All names are guesses; only the offsets, values and calls come from the game.
//! DllBag:0x0000335C f_DllBag_0000335C set=fpreg
struct Unk_BagScene { u32 unk_0; u32 unk_4; void* layout; u8 unk_C[0x12]; u8 unk_1E; u8 unk_1F[0x39]; void* unk_58; };
struct Unk_BagInput { u8 unk_0[0xc]; void* keys; void* touch; };
struct Unk_BagCursor { u32 unk_0; s8 at; };
struct Unk_BagWork {
    Unk_BagScene* scene;
    Unk_BagInput* input;
    u8 unk_8[8];
    void* bag;
    u8 unk_14[0x18];
    u8 unk_2C;
    u8 unk_2D[0x1f];
    u16 item;
    u8 unk_4E[0xa];
    void* member;
    u8 unk_5C[0x6a];
    u16 step;
    u16 stats[6];
    u32 unk_D4;
    u16 move;
    u8 unk_DA[2];
    u8 unk_DC[0x28];
    u16 picked;
    u8 unk_106[0x22];
    u32 unk_128;
    u32 unk_12C;
    Unk_BagCursor* cursor;
};
struct Unk_BagTeam { u8 unk_0[0x2c]; void* unk_2C; void* unk_30; };
struct Unk_BagState { Unk_BagTeam* team; void* party; u8 unk_8[0x2c]; u32 unk_34; u32 unk_38; u32 next; u32 unk_40; u32 unk_44; };
struct Unk_BagTask {
    u32 unk_0[2];
    Unk_BagState state;
    u32 unk_50[2];
    Unk_BagWork* work;
    u8 unk_5C[4];
    void* unk_60;
};
extern "C" {
void f_DllBag_000004B8(void*);
void f_DllBag_00012328(Unk_BagScene*, u16*, u32, u32, void*);
void f_DllBag_000001E8(void*, u32, u32, u32);
bool f_DllBag_000004C0(void*, u32, u32);
bool f_DllBag_00000250(void*);
void f_DllBag_00000268(u32, u32, s32, u32);
u16 f_DllBag_00000448(void*, u8);
u32 f_DllBag_000004C8(void*, u32*, u16*);
void f_DllBag_00000218(u32, u32, u32);
void f_DllBag_00009158(Unk_BagScene*, u32, void*, u32, u32, void*);
void f_DllBag_000004D0(void*, void*, s32);
bool f_DllBag_000004D8(void*, void*, void*, u32*, u32*);
u32 f_DllBag_00000368(void*, u16, u32);
void f_DllBag_000003A8(void*, u32, u32, void*);
bool f_DllBag_0000C824(Unk_BagTask*, u32);
void f_DllBag_0000C104(Unk_BagTask*, u32);
void f_DllBag_0000CA88(Unk_BagTask*);
void f_DllBag_0000C0A0(Unk_BagTask*);
void f_DllBag_000001E0(void*, u32);
void f_DllBag_0000F648(Unk_BagTask*, u32);
void f_DllBag_00000270(u32, u32, u32, u32);
}
static bool IsPressed(Unk_BagWork* work) {
    Unk_BagInput* input = work->input;
    return f_DllBag_000004C0(input->keys, 0x10, 0) || f_DllBag_000004C0(input->keys, 0x20, 0) || f_DllBag_00000250(input->touch);
}
static bool UseItem(Unk_BagTask* task, u16 item) {
    Unk_BagState* state = &task->state;
    Unk_BagWork* work = task->work;
    if (f_DllBag_00000368(work->bag, item, 0x12) == 0) {
        f_DllBag_000003A8(state->team->unk_30, item, 1, task->unk_60);
    }
    bool isLeft = f_DllBag_0000C824(task, item);
    f_DllBag_0000C104(task, task->state.unk_34);
    f_DllBag_0000CA88(task);
    f_DllBag_0000C0A0(task);
    f_DllBag_000001E0(work->scene->unk_58, 0);
    return isLeft;
}
static u32 Leave(Unk_BagTask* task, u32 next) {
    task->state.next = next;
    task->work->unk_2C = 0;
    return 4;
}
static u32 Fade(Unk_BagTask* task, u32 on) {
    task->state.unk_44 = 0;
    f_DllBag_00000270(2, 0, 8, 0);
    task->state.unk_40 = on;
    return 2;
}
// Uses the item and sets the next scene.
static void UseUp(Unk_BagTask* task, u16 item) {
    UseItem(task, item);
    f_DllBag_0000F648(task, 0);
    task->state.next = 0x26;
}
static bool CanUse(Unk_BagWork* work, u32* x, u32* y, Unk_BagTeam* team) {
    void* party = team->unk_2C;
    return f_DllBag_000004D8(work->member, work->unk_DC, party, x, y);
}
static inline void ShowRow(Unk_BagScene* scene, const u8& on) {
    if (on == 1) {
        f_DllBag_000001E8(scene->layout, 2, 0x18, 1);
        f_DllBag_000001E8(scene->layout, 2, 0x1B, 1);
        f_DllBag_000001E8(scene->layout, 2, 0x1D, 1);
    } else {
        f_DllBag_000001E8(scene->layout, 2, 0x18, 0);
    }
    scene->unk_1E = on;
}
extern "C" u32 f_DllBag_0000335C(Unk_BagTask* task) {
    Unk_BagState* state = &task->state;
    Unk_BagWork* work = task->work;
    f_DllBag_000004B8(work->cursor);
    switch (work->step) {
    case 0:
        f_DllBag_00012328(work->scene, work->stats, 0, 1, task->unk_5C);
        f_DllBag_000001E8(work->scene->layout, 2, 3, 1);
        work->step++;
        break;
    case 1:
        if (IsPressed(work)) {
            f_DllBag_00000268(0x60000, 0, -1, 0);
            for (u32 i = 0; i < 6; i++) {
                work->stats[i] = f_DllBag_00000448(work->member, i);
            }
            f_DllBag_00012328(work->scene, work->stats, 1, 1, task->unk_5C);
            work->step++;
        }
        break;
    case 2:
        if (IsPressed(work)) {
            f_DllBag_00000268(0x60000, 0, -1, 0);
            f_DllBag_00012328(work->scene, work->stats, 0, 0, task->unk_5C);
            f_DllBag_000001E8(work->scene->layout, 2, 3, 0);
            work->step++;
        }
        break;
    case 3:
        while (true) {
            switch (f_DllBag_000004C8(work->member, &work->unk_D4, &work->move)) {
            case 0:
                f_DllBag_00009158(work->scene, 0xa, work->member, work->move, 0, task->unk_5C);
                return Leave(task, 0x1f);
            case 1:
                work->picked = work->move;
                f_DllBag_00009158(work->scene, 3, work->member, work->move, 0, task->unk_5C);
                work->unk_128 = 3;
                return Leave(task, 0x1b);
            case 2:
                continue;
            case 3: {
                f_DllBag_000004D0(work->unk_DC, state->party, work->cursor->at);
                u32 x;
                u32 y;
                if (CanUse(work, &x, &y, state->team)) {
                    UseUp(task, work->item);
                    return Fade(task, 1);
                }
                if (UseItem(task, work->item)) {
                    return 0xf;
                }
                ShowRow(work->scene, false);
                return 0x10;
            }
            default:
                f_DllBag_00000218(0, 0, 0);
                return 0xf;
            }
        }
    }
    return 0x1f;
}
