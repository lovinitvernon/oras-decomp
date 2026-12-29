// file: src/main/unsorted/f_DllTrainerCase_00000FA8__DllTrainerCase_0x00000FA8.cpp
#include "types.h"
#include "Unk_Vector3.h"
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.

//! DllTrainerCase:0x00000FA8 f_DllTrainerCase_00000FA8 set=fpreg
struct Unk_FileRow { s32 unk_0[5]; };
struct Unk_PaneRow { u32 unk_0[5]; u8 unk_14; u8 unk_15; u8 unk_16; u8 unk_17; };
struct Unk_CaseWork { u32 unk_0; void* heap; u8 pad_8[8]; void* target; };
struct Unk_Case { u8 pad_0[0x5C]; void* view; u8 pad_60[0x14]; Unk_CaseWork* work; u8 pad_78[0x28]; void* back; u8 pad_A4[8]; u8 page; };
struct Unk_Scale { f32 x; f32 y; Unk_Scale(f32 ax, f32 ay) : x(ax), y(ay) {} };
struct Unk_BackPlace { Unk_Vector3 at; Unk_Scale scale; Unk_Vector3 turn; };
static const Unk_FileRow s_files[3] = {{{0x6D, 0, 0x3D, -1, 0}}, {{0x5E, 0, 0, 1, 0}}, {{0x60, 0, 0, 1, 0}}};
static const Unk_PaneRow s_panes[3] = {{{0, 0x14, 0, 4, 4}, 1, 0, 1, 0}, {{0, 0x13, 0, 1, 1}, 0, 1, 1, 0}, {{0, 0x15, 0, 0, 0}, 1, 0, 1, 0}};
extern "C" const u32 data_DllTrainerCase_000041A8[4];
extern "C" void f_DllTrainerCase_00000290(Unk_Case* me, Unk_CaseWork* work, u32 a2, u32 a3, const Unk_FileRow* files, u32 fileCount, const Unk_PaneRow* panes, u32 paneCount, u32 a8, u32 a9, u32 a10, u32 a11);
extern "C" void* f_DllTrainerCase_000001E0(u32 size, void* heap);
extern "C" void* f_DllTrainerCase_00000230(Unk_Case* me);
extern "C" void* f_DllTrainerCase_00000298(void* memory, void* a1);
extern "C" void f_DllTrainerCase_000002A0(void* back, void* heap, void* target, u32 on);
extern "C" void f_DllTrainerCase_000002B8(void* back, const Unk_BackPlace* place, u32 a2);
extern "C" void f_DllTrainerCase_000002C0(void* back, u32 a1);
extern "C" void* f_DllTrainerCase_00000258(Unk_Case* me);
extern "C" void f_DllTrainerCase_00000260(void* window, u32 a1, u32 pane, u32 on);
extern "C" void f_DllTrainerCase_000002C8(void* view, u32 a1, u32 a2, u32 a3, u32 a4);
extern "C" u32 f_DllTrainerCase_000002D0(void* view, u32 a1, u32 a2, u32 a3);
static void ShowPanes(Unk_Case* me, bool on) {
    for (s32 i = 0; i < 4; i++) {
        bool shown = false;
        if (me->page == i) {
            shown = on;
        }
        f_DllTrainerCase_00000260(f_DllTrainerCase_00000258(me), 2, data_DllTrainerCase_000041A8[i], shown);
    }
    f_DllTrainerCase_00000260(f_DllTrainerCase_00000258(me), 2, 0x242, on);
    f_DllTrainerCase_00000260(f_DllTrainerCase_00000258(me), 2, 0x25F, on);
    f_DllTrainerCase_00000260(f_DllTrainerCase_00000258(me), 0, 0x135, !on);
}
extern "C" u32 f_DllTrainerCase_00000FA8(Unk_Case* me) {
    f_DllTrainerCase_00000290(me, me->work, 0, 3, s_files, 3, s_panes, 3, 0x1A, 1, 0, 8);
    void* back = f_DllTrainerCase_000001E0(0x18, me->work->heap);
    if (back != 0) {
        back = f_DllTrainerCase_00000298(back, f_DllTrainerCase_00000230(me));
    }
    me->back = back;
    f_DllTrainerCase_000002A0(me->back, me->work->heap, me->work->target, 1);
    static const Unk_BackPlace place = {Unk_Vector3(0.0f, -290.0f, 0.0f), Unk_Scale(1.0f, 1.0f), Unk_Vector3(0.0f, 0.0f, 0.0f)};
    f_DllTrainerCase_000002B8(me->back, &place, 0);
    f_DllTrainerCase_000002C0(me->back, 0);
    ShowPanes(me, false);
    f_DllTrainerCase_000002C8(me->view, 0, 3, 1, 1);
    f_DllTrainerCase_000002C8(me->view, 0, 2, 1, 0);
    return f_DllTrainerCase_000002D0(me->view, 0, 2, 1);
}
