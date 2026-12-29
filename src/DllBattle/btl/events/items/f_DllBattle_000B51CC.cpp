#include "DllBattle/EventHandlers.h"

// removes a pokemon's factors of type 5, but those marked with 6. All names are guesses.

//! DllBattle:0x000B51CC f_DllBattle_000B51CC
extern "C" void f_DllBattle_000B51CC(Unk_BattlePokemon* pokemon) {
    Unk_EventFactor* factor = f_DllBattle_000512FC(5, f_DllBattle_0007CA20(pokemon));
    while (factor != 0) {
        Unk_EventFactor* next = f_DllBattle_000512AC(factor);
        if (f_DllBattle_0004FF0C(factor, 6) == 0) {
            f_DllBattle_00051108(factor);
        }
        factor = next;
    }
}
