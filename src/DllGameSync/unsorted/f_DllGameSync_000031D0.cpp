// file: src/main/unsorted/f_DllGameSync_000031D0__DllGameSync_0x000031D0.cpp
#include "types.h"
#include <math.h>
// Names are guesses; only the offsets, values and calls are the game's.

//! DllGameSync:0x000031D0 f_DllGameSync_000031D0 set=fpreg
struct Unk_SyncPanel { u8 pad_0[0x1A4]; u16 m_dirty; };
struct Unk_SyncMenu {
    u8 pad_0[0x5C];
    void* m_window;
    u8 pad_60[0x2C];
    Unk_SyncPanel* m_panel;
    u8 pad_90;
    u8 m_page;
    u8 pad_92[2];
    s32 m_at;
    u8 m_isLinked;
};
extern "C" {
void f_DllGameSync_00000408(void* window, u32 group, u32 pane, u32 on);
void f_DllGameSync_000004D8(void* window, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5);
void f_DllGameSync_00000438(void* menu, u32 group, u32 pane, u32 text);
extern const u32 data_DllGameSync_000041B4[3];
extern const u32 data_DllGameSync_0000419C[3];
extern const u32 data_DllGameSync_00004024[2];
extern const u32 data_DllGameSync_000041A8[3];
extern const u32 data_DllGameSync_000041C0[6];
extern const u32 data_DllGameSync_000041D8[4];
}
static s32 Wrap(s32 at, s32 last) {
    if (at > last) {
        return 0;
    }
    if (at < 0) {
        return last;
    }
    return at;
}
extern "C" void f_DllGameSync_000031D0(Unk_SyncMenu* me, s32 by) {
    me->m_at += by;
    f_DllGameSync_00000408(me->m_window, 0, 0xBE, 0);
    u32 count = 0;
    u32 help = 0;
    u32 title = 0;
    switch (me->m_page) {
    case 0:
        count = 3;
        if (me->m_isLinked) {
            me->m_at = Wrap(me->m_at, 2);
            title = 0x19;
            help = data_DllGameSync_000041B4[me->m_at];
        } else {
            me->m_at = Wrap(me->m_at, 2);
            title = 0x17;
            help = data_DllGameSync_0000419C[me->m_at];
        }
        me->m_panel->m_dirty |= 0x10;
        break;
    case 1:
        if (me->m_isLinked) {
            count = 2;
            me->m_at = Wrap(me->m_at, 1);
            title = 0x1A;
            help = data_DllGameSync_00004024[me->m_at];
        } else {
            count = 3;
            me->m_at = Wrap(me->m_at, 2);
            title = 0x18;
            help = data_DllGameSync_000041A8[me->m_at];
        }
        me->m_panel->m_dirty |= 0x20;
        break;
    case 2:
        count = 6;
        me->m_at = Wrap(me->m_at, 5);
        title = 0x1B;
        help = data_DllGameSync_000041C0[me->m_at];
        f_DllGameSync_00000408(me->m_window, 0, 0xBE, 1);
        for (u32 i = 0; i < 4; i++) {
            if (me->m_at == i) {
                f_DllGameSync_00000408(me->m_window, 0, data_DllGameSync_000041D8[i], 1);
            } else {
                f_DllGameSync_00000408(me->m_window, 0, data_DllGameSync_000041D8[i], 0);
            }
        }
        me->m_panel->m_dirty |= 0x40;
        break;
    }
    f_DllGameSync_000004D8(me->m_window, 0, me->m_at + 1, 1, 2, 1);
    f_DllGameSync_000004D8(me->m_window, 1, count, 1, 2, 1);
    f_DllGameSync_00000438(me, 1, 0x5D, 0x27);
    f_DllGameSync_00000438(me, 1, 0x55, title);
    f_DllGameSync_00000438(me, 1, 0x53, help);
}
