// file: src/DllBattle/btl/view/core/f_DllBattle_00044B08.cpp
#include "DllBattle/BattleView.h"

// What the player sees of a battle: small steps (names are guesses).

static void Clear(Unk_View* view, const u8& none) {
    u8* targets = view->targets;
    f_DllBattle_0007611C(targets, none);
    view->user = none;
    view->target = none;
    view->mirrored = 0;
}

static void Reset(Unk_View* view) {
    u8 none = 0xFF;
    Clear(view, none);
}


//! DllBattle:0x00044B08 f_DllBattle_00044B08 set=fpreg
extern "C" void f_DllBattle_00044B08(Unk_View* view, u32 pokemon) {
    u32 mine = pokemon;
    data_DllBattle_00109364.Set(0x119F);
    Reset(view);
    view->user = view->PositionOf(mine);
    view->state = 0;
}
