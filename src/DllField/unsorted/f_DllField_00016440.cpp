// file: src/main/unsorted/f_DllField_00016440__DllField_0x00016440.cpp
#include "types.h"
extern "C" u32 f_DllField_00091E44(void* me, u32 pane);
extern "C" void f_DllField_0009203C(void* me, u32 pane, u32 on);
extern "C" void f_DllField_00092130(void* me, u32 pane, f32 frame);
struct Unk_PageState { // names are guesses
    u8 m_0;
    u8 m_page;
    u8 m_next;
    u8 m_step;
    u32 m_wanted;
};
struct Unk_Pages {
    u8 m_0[0x1c];
    Unk_PageState m_state;
};
//! DllField:0x00016440 f_DllField_00016440 set=fpreg
static void Show(Unk_Pages* me, u32 row) {
    for (u32 i = 7; i <= 15; i++) {
        f_DllField_0009203C(me, i, 1);
    }
    u32 first = row * 3 + 7;
    for (u32 i = 0; i < 3; i++) {
        f_DllField_00092130(me, first + i, 1.0f);
    }
}
static void SetStep(Unk_Pages* me, u8 step) { me->m_state.m_step = step; }
extern "C" void f_DllField_00016440(Unk_Pages* me, u8 next) {
    Unk_PageState* state = &me->m_state;
    if (state->m_page != next) {
        state->m_next = next;
    }
    switch (me->m_state.m_step) {
    case 0:
        if (me->m_state.m_next == 5) {
            return;
        }
        if (me->m_state.m_page <= 1 && me->m_state.m_next >= 2) {
            me->m_state.m_wanted = me->m_state.m_next;
            me->m_state.m_step = 1;
            Show(me, 0);
            return;
        }
        if (me->m_state.m_page >= 2 && me->m_state.m_next <= 1) {
            me->m_state.m_wanted = me->m_state.m_next;
            me->m_state.m_step = 2;
            return;
        }
        me->m_state.m_page = me->m_state.m_next;
        break;
    case 1:
        for (u32 i = 7; i <= 9; i++) {
            if (f_DllField_00091E44(me, i) == 0) {
                return;
            }
        }
        Show(me, 1);
        me->m_state.m_page = me->m_state.m_wanted;
        SetStep(me, 0);
        break;
    case 2:
        for (u32 i = 10; i <= 12; i++) {
            if (f_DllField_00091E44(me, i) == 0) {
                return;
            }
        }
        Show(me, 2);
        SetStep(me, 0);
        me->m_state.m_page = me->m_state.m_wanted;
        break;
    }
}
