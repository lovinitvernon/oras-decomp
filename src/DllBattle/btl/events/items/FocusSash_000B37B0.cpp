// file: src/DllBattle/btl/events/items/FocusSash_000B37B0.cpp
// Item: Focus Sash
#include "DllBattle/BattleFlow.h"

// Battle event handlers (guesses, from the values and requests they use).

//! DllBattle:0x000B37B0 f_DllBattle_000B37B0 set=fpreg
extern "C" void f_DllBattle_000B37B0(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(4) == pokemon) {
        Unk_BattlePokemon* user = f_DllBattle_00058C4C(flow, pokemon);
        s32& done = *work;
        done = f_DllBattle_00051254(user) != 0 ? f_DllBattle_0006B618(0x3B, 3) : 0;
    }
}
