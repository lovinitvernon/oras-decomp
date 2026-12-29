// file: src/main/unsorted/sub_004711F4__0x004711F4.cpp
#include "types.h"
// Class, field and struct names are guesses.

//! 0x004711F4 sub_004711F4 set=fpreg
struct Unk_View { u8 pad_0[0x4A]; u16 m_kind; };
struct Unk_State { u8 pad_0[0x1FE]; s8 m_closing; };
struct Unk_Owner { u8 pad_0[0xC]; Unk_State* m_state; };
struct Unk_Blink {
    u8 pad_0[0x20];
    Unk_View* m_view;
    u8 pad_24[0x308];
    s8 m_visible;
    u8 pad_32D[3];
    s32 m_count;
    u8 m_step;
    u8 pad_335[4];
    bool m_339;
    u8 pad_33A[7];
    bool m_341;
    u8 pad_342[0xB3];
    bool m_3F5;
    u8 pad_3F6[0x52];
    Unk_Owner* m_owner;
};
extern "C" u32 sub_0048AF80(u32 range);
extern "C" void sub_004719A4(Unk_Blink* me, s32 frame, s32 index);
static inline bool IsShown(bool visible, const Unk_Blink* me) {
    return visible != 0 && me->m_view != 0 && static_cast<u8>(me->m_view->m_kind - 2) == 0;
}
static inline void SetAll(Unk_Blink* me, s32 frame) {
    if (me->m_341 != 0) {
        for (s32 i = 0; i < 3; i++) {
            sub_004719A4(me, frame, i);
        }
    }
}
extern "C" void sub_004711F4(Unk_Blink* me) {
    s8 closing = 0;
    s8 visible = me->m_visible;
    if (me->m_owner != 0 && me->m_owner->m_state != 0) {
        closing = me->m_owner->m_state->m_closing;
    }
    if (me->m_step == 0) {
        if (IsShown(visible, me)) {
            me->m_step = 1;
            me->m_count = sub_0048AF80(0xF0) + 0xF0;
        }
    } else {
        if (visible == 0 || me->m_view == 0 || static_cast<u8>(me->m_view->m_kind - 2) != 0) {
        if (me->m_step == 2) {
            SetAll(me, -1);
        }
        me->m_step = 0;
            return;
        }
    if (me->m_step == 1) {
        if (me->m_339 != 0) {
            if (me->m_3F5) {
                me->m_count -= 2;
            } else {
                me->m_count -= 1;
            }
            if (me->m_count < 0) {
                me->m_step = 2;
                me->m_count = 0;
            }
        }
    } else if (me->m_step == 2) {
        u8 frames[9] = {1, 1, 2, 2, 1, 1, 0, 0, 0};
        SetAll(me, frames[me->m_count]);
        if (me->m_3F5 == 0) {
            me->m_count++;
        } else if (closing == 0) {
            me->m_count += 2;
        }
        if (me->m_count >= 9) {
            SetAll(me, -1);
            me->m_count = sub_0048AF80(0xF0) + 0xF0;
            me->m_step = 1;
        }
    }
    }
}
