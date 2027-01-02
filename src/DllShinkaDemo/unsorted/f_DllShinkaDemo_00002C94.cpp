// file: src/main/unsorted/shinka2C94.cpp
//! DllShinkaDemo:0x00002C94 f_DllShinkaDemo_00002C94 set=fpreg
#include "types.h"
// Helper types, fields and signatures are guesses.
// Adapted from the sibling prompt in src/DllShinkaDemo/unsorted/f_DllShinkaDemo_00002FA4.cpp.
class Unk_EvolutionScene;
typedef void (Unk_EvolutionScene::*Unk_Step)();
struct Unk_ScreenWork {
    u8 pad_0[0x18];
    void* m_window;
    u8 pad_1C[0x50];
    void* m_cursor;
    u32 m_messageSet;
    u32 unk_74;
    u32 m_wordSet;
};
struct Unk_ScreenRoot {
    Unk_ScreenWork* m_work;
};
struct Unk_DemoOwner {
    u8 pad_0[8];
    Unk_ScreenRoot* m_screen;
    u8 pad_C[0x18];
    const u8* m_params;
    u32 m_pokemon;
};
struct Unk_AskForget {
    u8 pad_0[8];
    u32 m_state;
    u8 pad_C[4];
    Unk_Step m_next;
    u8 pad_18[0xc];
    u32 m_message;
    u8 m_isWaiting;
    u8 pad_29[3];
    u32 m_answer;
    u8 pad_30[8];
    u16 m_waza;
};
extern "C" {
extern const Unk_Step data_DllShinkaDemo_00004000[0x17];
extern const u32 data_DllShinkaDemo_000040B8;
void f_DllShinkaDemo_00000708(void* window, u32 slot, u32 waza);
void f_DllShinkaDemo_00002228(Unk_AskForget* me, Unk_Step step);
void f_DllShinkaDemo_00000488(void* window, u32 messages, u32 words);
void f_DllShinkaDemo_00000738(void* window, u32, u32 pane, u32 line, u32);
void f_DllShinkaDemo_00000490(void* window, u32, u32 pane, u32 on);
u32 f_DllShinkaDemo_00000540(void* window, u32);
void f_DllShinkaDemo_00000548(void* cursor, u32 layout, u32 table);
void f_DllShinkaDemo_00000468(void* cursor, u32 on);
u32 f_DllShinkaDemo_000019B0(Unk_AskForget* me, Unk_DemoOwner* owner);
u32 f_DllShinkaDemo_00000740(void* window, u32, u32 id);
void f_DllShinkaDemo_00000510(void* window, u32 slot, u32 pokemon);
}
static void Name(Unk_DemoOwner* owner, u32 slot, u16 waza) { f_DllShinkaDemo_00000708(owner->m_screen->m_work->m_window, slot, waza); }
static void Say(Unk_AskForget* me, Unk_Step step, u8 wait, u32 message) {
    f_DllShinkaDemo_00002228(me, step);
    me->m_isWaiting = wait;
    me->m_message = message;
}
static void Restart(Unk_AskForget* me, Unk_Step next) {
    me->m_state = 0;
    me->m_next = next;
}
static void Close(Unk_AskForget* me, Unk_DemoOwner* owner) {
    Unk_ScreenWork* work = owner->m_screen->m_work;
    f_DllShinkaDemo_00000490(work->m_window, 1, 0xc, 0);
    f_DllShinkaDemo_00000490(work->m_window, 1, 0x12, 0);
    f_DllShinkaDemo_00000468(work->m_cursor, 0);
    me->m_state = 4;
}
static void Open(Unk_DemoOwner* owner) {
    Unk_ScreenWork* work = owner->m_screen->m_work;
    f_DllShinkaDemo_00000488(work->m_window, work->m_messageSet, work->m_wordSet);
    f_DllShinkaDemo_00000738(work->m_window, 1, 0x1a, 3, 0);
    f_DllShinkaDemo_00000738(work->m_window, 1, 0x18, 4, 0);
    f_DllShinkaDemo_00000490(work->m_window, 1, 0xc, 1);
    f_DllShinkaDemo_00000490(work->m_window, 1, 0x12, 1);
    f_DllShinkaDemo_00000548(work->m_cursor, f_DllShinkaDemo_00000540(work->m_window, 1), data_DllShinkaDemo_000040B8);
    f_DllShinkaDemo_00000468(work->m_cursor, 1);
}
static bool IsDone(Unk_DemoOwner* owner) {
    Unk_ScreenWork* work = owner->m_screen->m_work;
    for (s32 i = 0; i < 2; i++) {
        if (f_DllShinkaDemo_00000740(work->m_window, 1, i + 0xa) == 0) {
            return false;
        }
    }
    return true;
}
extern "C" void f_DllShinkaDemo_00002C94(Unk_AskForget* me, Unk_DemoOwner* owner) {
    switch (me->m_state) {
    case 0:
        f_DllShinkaDemo_00000510(owner->m_screen->m_work->m_window, 0, owner->m_pokemon);
        Name(owner, 1, me->m_waza);
        Say(me, data_DllShinkaDemo_00004000[0x13], 1, 4);
        me->m_state++;
        break;
    case 1:
        Open(owner);
        me->m_answer = 0;
        me->m_state++;
        break;
    case 2: {
        u32 answer = f_DllShinkaDemo_000019B0(me, owner);
        if (answer == 1) {
            me->m_state = 3;
        } else if (answer == 5) {
            Close(me, owner);
        }
        break;
    }
    case 3:
        if (IsDone(owner)) {
            Close(me, owner);
        }
        break;
    case 4:
        if (me->m_answer == 1) {
            Restart(me, data_DllShinkaDemo_00004000[11]);
        } else if (owner->m_params[16] == 1) {
            Restart(me, data_DllShinkaDemo_00004000[12]);
        } else {
            Restart(me, data_DllShinkaDemo_00004000[13]);
        }
        break;
    }
}
