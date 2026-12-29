// file: src/main/unsorted/f_DllCommWait_000004B4__DllCommWait_0x000004B4.cpp
#include "types.h"
// Steps of field, battle and communication screens. All names are guesses.

//! DllCommWait:0x000004B4 f_DllCommWait_000004B4
struct Unk_WaitWindow {
    u8 pad_0[0x74];
    void* text;
    u8 done;
};
struct Unk_WaitWork {
    u8* request;
};
struct Unk_CommWait {
    u32 unk_0;
    Unk_WaitWindow* window;
    u8 pad_8[0x18];
    Unk_WaitWork* work;
    u8 state;
    u8 closing;
    s32 timer;
};
extern "C" {
extern const u32 data_DllCommWait_00001000[];
void f_DllCommWait_000001C8(Unk_WaitWindow* window, u32 on);
void f_DllCommWait_000001D0(Unk_WaitWindow* window, u32 a, u32 b, u32 text);
void f_DllCommWait_000001D8(u32 a, u32 b, u32 c, u32 d);
}
static inline void SetTimer(Unk_CommWait* me, u32 time) {
    me->timer = time;
}
static inline void Close(Unk_CommWait* me, s32 time) {
    SetTimer(me, time);
    me->closing = 1;
    f_DllCommWait_000001C8(me->window, 0);
}
static inline void Say(Unk_CommWait* me, u32 at) {
    f_DllCommWait_000001D0(me->window, 1, 9, data_DllCommWait_00001000[at]);
}
extern "C" void f_DllCommWait_000004B4(Unk_CommWait* me) {
    if (me->timer > 0) {
        me->timer--;
    }
    if (!me->closing) {
        u8 state = *me->work->request;
        if (state == 1 || state == 3) {
            if (me->window->text != 0) {
                me->window->done = 1;
            }
            Close(me, 0);
        } else if (state == 2) {
            f_DllCommWait_000001D0(me->window, 1, 9, 1);
            me->timer = 180;
            me->closing = 1;
            f_DllCommWait_000001C8(me->window, 0);
        } else if (state == 4) {
            Say(me, 0);
            *me->work->request = 0;
        } else if (state == 5) {
            Say(me, 1);
            *me->work->request = 0;
        } else if (state == 6) {
            Say(me, 2);
            *me->work->request = 0;
        } else if (state == 7) {
            Say(me, 3);
            *me->work->request = 0;
        } else if (state == 8) {
            Say(me, 4);
            *me->work->request = 3;
            Close(me, 180);
        } else if (state == 9) {
            Say(me, 5);
            *me->work->request = 3;
            Close(me, 180);
        } else if (state == 10) {
            Say(me, 6);
            *me->work->request = 3;
            Close(me, 180);
        }
    }
    if (me->timer == 0) {
        f_DllCommWait_000001D8(2, 0, 8, 0);
        me->state = 2;
    }
}
