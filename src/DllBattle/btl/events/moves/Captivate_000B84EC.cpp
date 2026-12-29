// file: src/DllBattle/btl/events/moves/Captivate_000B84EC.cpp
// Move: Captivate
#include "DllBattle/BattleFlow.h"

// Battle event handlers (guesses, from the values and requests they use).

//! DllBattle:0x000B84EC f_DllBattle_000B84EC
extern "C" void f_DllBattle_000B84EC(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon) {
        u8 other = f_DllBattle_00071668(4);
        BattlePokemon* target = f_DllBattle_00058C4C(flow, other);
        BattlePokemon* user = f_DllBattle_00058C4C(flow, pokemon);
        u8 mine = f_DllBattle_0007A934(user, VALUE_GENDER);
        u8 theirs = f_DllBattle_0007A934(target, VALUE_GENDER);
        if (mine == 2 || theirs == 2 || mine == theirs) {
            f_DllBattle_0006B618(0x41, 1);
        }
    }
}
