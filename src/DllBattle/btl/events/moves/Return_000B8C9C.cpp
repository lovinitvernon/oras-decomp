// file: src/DllBattle/btl/events/moves/Return_000B8C9C.cpp
// Move: Return
#include "DllBattle/BattleFlow.h"

// Battle event handlers (guesses, from the values and requests they use).

static u32 PowerOf(u32 liking) {
    u32 power = liking * 10 / 25;
    if (power == 0) {
        power = 1;
    }
    return power;
}

//! DllBattle:0x000B8C9C f_DllBattle_000B8C9C
extern "C" void f_DllBattle_000B8C9C(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon) {
        f_DllBattle_0006B618(0x31,
                             PowerOf(f_DllBattle_00001ED0(f_DllBattle_00058C4C(flow, pokemon)->GetSavedPokemon())));
    }
}
