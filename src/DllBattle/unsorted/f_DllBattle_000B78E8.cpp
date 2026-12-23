#include "DllBattle/EventHandlers.h"

// removes all of a pokemon's factors of type 0. All names are guesses.

//! DllBattle:0x000B78E8 f_DllBattle_000B78E8
extern "C" void f_DllBattle_000B78E8(Unk_BattlePokemon* pokemon) {
    u8 id = f_DllBattle_0007CA20(pokemon);
    Unk_EventFactor* factor;
    while ((factor = f_DllBattle_000512FC(0, id)) != 0) {
        f_DllBattle_00051108(factor);
    }
}
