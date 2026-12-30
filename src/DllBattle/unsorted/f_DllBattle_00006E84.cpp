// file: src/main/unsorted/f_DllBattle_00006E84.cpp
//! DllBattle:0x00006E84 f_DllBattle_00006E84
#include "DllBattle/BattleCommander.h"

// Guessed command name. The first argument selects the text and the rest supply its parameters.
static bool ShowText(Unk_Commander* me, u32* step, u16 text, const u32* parameters) {
    if (me->Skips()) {
        return true;
    }
    switch (*step) {
        case 0:
            f_DllBattle_000788E8(me->view, text, parameters);
            ++*step;
            break;
        case 1:
            if (f_DllBattle_0007B274(me->view)) {
                return true;
            }
            break;
    }
    return false;
}

extern "C" bool f_DllBattle_00006E84(Unk_Commander* me, u32* step, const u32* args) {
    if (me->Skips()) {
        return true;
    }
    return ShowText(me, step, args[0], args + 1);
}
