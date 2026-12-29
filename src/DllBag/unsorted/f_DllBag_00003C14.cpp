// file: src/main/unsorted/f_DllBag_00003C14__DllBag_0x00003C14.cpp
#include "types.h"
#include "Unk_Vector3.h"
//! DllBag:0x00003C14 f_DllBag_00003C14 set=fpreg
// Struct and field names are guesses.
struct Unk_BagView {
    u8 pad00[8];
    void* m_layout;
    u8 pad0C[0x4C];
    void* m_icon;
};
struct Unk_BagWork {
    Unk_BagView* m_view;
    void* m_menu;
    u8 pad08[8];
    u32 m_items;
    u8 pad14[0x34];
    u32 m_pages;
    u16 m_top;
    u8 pad4E[0xA];
    void* m_list;
    u8 pad5C[2];
    s8 m_page;
};
struct Unk_BagState {
    u8 pad00[0x34];
    u32 m_mode;
};
struct Unk_BagStep {
    u8 pad00[8];
    Unk_BagState m_state;
    u8 pad40[0x18];
    Unk_BagWork* m_work;
    u32 m_cursor;
};
extern "C" u32 f_DllBag_00013DB4(void* menu, s32 page);
extern "C" void f_DllBag_000001C8(void* layout, u32 a1, u32 a2, u32 a3, u32 a4);
extern "C" void f_DllBag_00000268(u32 sound, u32 a1, s32 a2, u32 a3);
extern "C" void f_DllBag_0000AC10(Unk_BagView* view, u32 on);
extern "C" void f_DllBag_00000248(void* layout, u32 a1, u32 a2, const Unk_Vector3* place);
extern "C" void f_DllBag_0000C990(Unk_BagView* view, bool on);
extern "C" void f_DllBag_000001E0(void* icon, u32 on);
extern "C" void f_DllBag_0000AAC0(Unk_BagStep* me, u32 on);
extern "C" u32 f_DllBag_00009DD0(Unk_BagStep* me);
extern "C" void f_DllBag_0000B43C(Unk_BagStep* me, s16 page, s32 by);
extern "C" void f_DllBag_0000B150(Unk_BagView* view, void* list, s32 from, s32 to, u32 items, u16 top, u32* cursor);
extern "C" u32 f_DllBag_00002368(Unk_BagStep* me);

static void ShowMoved(Unk_BagWork* work, u32* cursor) {
    f_DllBag_0000B150(work->m_view, work->m_list, work->m_page, work->m_page, work->m_items, work->m_top, cursor);
}

static void PlaceIcon(Unk_BagView* view) {
    Unk_Vector3 place(-320.0f, 0.0f, 0.0f);
    f_DllBag_00000248(view->m_layout, 1, 0xB0, &place);
}

static void Play(Unk_BagView* view, u32 pane, u32 motion, u32 on) {
    f_DllBag_000001C8(view->m_layout, pane, motion, on, on);
}

extern "C" u32 f_DllBag_00003C14(Unk_BagStep* me) {
    Unk_BagWork* work = me->m_work;
    Unk_BagState* state = &me->m_state;
    u32 pressed = f_DllBag_00013DB4(work->m_menu, work->m_page);
    u32* cursor = &me->m_cursor;
    switch (pressed) {
    case 0:
        break;
    case 1:
        Play(work->m_view, 1, 0x61, 1);
        f_DllBag_00000268(0x60001, 0, -1, 0);
        return 14;
    case 2: {
        f_DllBag_0000AC10(work->m_view, 0);
        PlaceIcon(work->m_view);
        f_DllBag_0000C990(work->m_view, state->m_mode != 5);
        f_DllBag_000001E0(work->m_view->m_icon, 1);
        f_DllBag_0000AAC0(me, 0);
        return f_DllBag_00009DD0(me);
    }
    case 3:
        if (work->m_pages > 1) {
            f_DllBag_00000268(0x60004, 0, -1, 0);
            f_DllBag_0000B43C(me, work->m_page, -1);
            f_DllBag_0000B150(work->m_view, work->m_list, work->m_page, work->m_page, work->m_items, work->m_top, cursor);
        }
        break;
    case 4:
        if (work->m_pages > 1) {
            f_DllBag_00000268(0x60004, 0, -1, 0);
            f_DllBag_0000B43C(me, work->m_page, 1);
            f_DllBag_0000B150(work->m_view, work->m_list, work->m_page, work->m_page, work->m_items, work->m_top, cursor);
        }
        break;
    case 5:
        return f_DllBag_00002368(me);
    default:
        f_DllBag_00000268(0x60004, 0, -1, 0);
        f_DllBag_0000B43C(me, pressed - 6, 0);
        ShowMoved(work, cursor);
        break;
    }
    return 13;
}
