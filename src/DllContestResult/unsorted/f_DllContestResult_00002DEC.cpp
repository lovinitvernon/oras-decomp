// file: src/main/unsorted/_ZN7contest8ResultUi3vf4Ev__DllContestResult_0x00002DEC.cpp
#include "types.h"
// The update of the contest's result screen. Class names are the game's, all others are guesses.
struct Unk_ResultTeam { u8 pad_0[0x30]; void* m_members[4]; };
struct Unk_ResultGame {
    u8 pad_0[0xCF4];
    u8 m_order[4];
    Unk_ResultTeam* m_team;
};
struct Unk_ResultSystem { u8 pad_0[0x1C]; Unk_ResultGame* m_game; };
struct Unk_ResultScreens { u8 pad_0[0x2B8]; void* m_pads; };
extern "C" {
void* f_DllContestResult_00000410(void* pads, u32 index);
u32 f_DllContestResult_00000418(void* view, u32 a);
u32 f_DllContestResult_00000420(Unk_ResultGame* game);
void f_DllContestResult_000002F8(void* view, u32 a, u32 b);
void f_DllContestResult_00000428(void* view);
u32 f_DllContestResult_00000430(void* view);
u32 f_DllContestResult_00000438(void* view);
u32 f_DllContestResult_00000440(u8 index);
u32 f_DllContestResult_00000448(void* member);
u32 f_DllContestResult_00000450(void* member);
void f_DllContestResult_00000458(u8 index, u32 a, u32 b, u32 c, u32 d);
void f_DllContestResult_00001B18(void* me, u32 anime, u32 a, u32 b, f32 start, f32 speed);
void f_DllContestResult_00000460(Unk_ResultGame* game);
void f_DllContestResult_00000358(void* view, u32 a, u32 b);
u32 f_DllContestResult_00000468(void* pad, u32 keys, u32 a);
void f_DllContestResult_00000470(void* view, u32 a);
}
//! DllContestResult:0x00002DEC _ZN7contest8ResultUi3vf4Ev set=fpreg
namespace contest {
class ResultUi {
public:
    void vf4();
    u32 unk_0;
    Unk_ResultScreens* m_screens;
    u32 unk_8;
    Unk_ResultSystem* m_system;
    u8 pad_10[0x10];
    void* m_view;
    u8 pad_24[8];
    bool m_isReady;
    bool m_isClosed;
    u8 pad_2E[0xB6];
    s32 m_anime;
    s32 m_isShown;
};
static void Toggle(ResultUi* me) {
    if (me->m_anime != -1) {
        f_DllContestResult_00001B18(me, 0xF, 0, 1, 0.0f, 1.0f);
        me->m_anime = -1;
    }
    if (me->m_isShown != 0) {
        f_DllContestResult_00001B18(me, 0xF, 1, 0, 0.0f, 1.0f);
        me->m_anime = 0xF;
    } else {
        f_DllContestResult_00001B18(me, 0xE, 1, 0, 0.0f, 1.0f);
        me->m_anime = 0xE;
        me->m_isShown = 1;
    }
}
static void Cry(Unk_ResultGame* game, u32 index) {
    u32 at = game->m_order[index];
    if (f_DllContestResult_00000440(index)) {
        void* member = game->m_team->m_members[at];
        u32 form = f_DllContestResult_00000448(member);
        f_DllContestResult_00000458(index, f_DllContestResult_00000450(member), form, 0, 0);
    }
}
void ResultUi::vf4() {
    if (!m_isReady || m_isClosed) {
        return;
    }
    Unk_ResultSystem* system = m_system;
    Unk_ResultScreens* screens = m_screens;
    Unk_ResultGame* game = system->m_game;
    void* pad = f_DllContestResult_00000410(screens->m_pads, 0);
    if (!f_DllContestResult_00000418(m_view, 0) && f_DllContestResult_00000420(m_system->m_game)) {
        f_DllContestResult_000002F8(m_view, 0, 0);
    }
    f_DllContestResult_00000428(m_view);
    if (f_DllContestResult_00000430(m_view)) {
        u32 button = f_DllContestResult_00000438(m_view);
        if (button == 0) {
            if (f_DllContestResult_00000420(m_system->m_game)) {
                Toggle(this);
            }
            f_DllContestResult_00000460(game);
            f_DllContestResult_00000358(m_view, 0, 0);
        } else if (button == 1) {
            m_isClosed = true;
        } else if (button - 2 <= 3) {
            Cry(game, button - 2);
        }
    } else if (f_DllContestResult_00000468(pad, 0x200, 0)) {
        if (f_DllContestResult_00000420(m_system->m_game)) {
            f_DllContestResult_00000470(m_view, 0);
        }
    } else if (f_DllContestResult_00000468(pad, 0x10, 0) || f_DllContestResult_00000468(pad, 0x20, 0)) {
        f_DllContestResult_00000470(m_view, 1);
    }
}
}
