// file: src/DllBattle/btl/view/core/f_DllBattle_0007AEAC.cpp
#include "DllBattle/BattleView.h"

// What the player sees of a battle: small steps (names are guesses).

extern "C" bool f_DllBattle_0000F9EC(u32 view, u32 shown);

struct Unk_ViewPending {
    u8 unk_0[0xC8];
    s8 result;
    u8 unk_C9[2];
    u8 unk_CB;
    u8 unk_CC[0x10];
    u32 view;
    u8 shown;
};

struct Unk_PendingData {
    u8 unk_0[0x3DC];
    Unk_ViewPending pending;
};

static s32 Wait(Unk_ViewPending* pending) {
    if (pending->view == 0) {
        return pending->result;
    }
    if (f_DllBattle_0000F9EC(pending->view, pending->shown)) {
        pending->view = 0;
        return pending->result;
    }
    return 1;
}

//! DllBattle:0x0007AEAC f_DllBattle_0007AEAC
extern "C" bool f_DllBattle_0007AEAC(Unk_View* view) {
    data_DllBattle_00109364.Set(0xB93);
    return Wait(&reinterpret_cast<Unk_PendingData*>(view->data)->pending) == 0;
}
