#include "DllBattle/EventHandlers.h"

// removes a pokemon's factors of type 4, up to one marked with 4. All names are guesses.

//! DllBattle:0x0006D6F0 f_DllBattle_0006D6F0
extern "C" void f_DllBattle_0006D6F0(Unk_BattlePokemon* pokemon) {
    u8 id = f_DllBattle_0007CA20(pokemon);
    for (Unk_EventFactor* factor = f_DllBattle_000512FC(4, id); factor != 0; factor = f_DllBattle_000512FC(4, id)) {
        if (f_DllBattle_0004FF0C(factor, 4) != 0) {
            break;
        }
        f_DllBattle_00051108(factor);
    }
}
