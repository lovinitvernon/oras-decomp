#include "DllBattle/EventHandlers.h"

// removes a pokemon's factors of one number. All names are guesses.

static inline void RemoveFactors(u32 pokemon, u32 subId) {
    Unk_EventFactor* factor = f_DllBattle_000512FC(0, pokemon);
    while (factor != 0) {
        if (factor->GetSubId() == subId) {
            f_DllBattle_00051108(factor);
            factor = f_DllBattle_000512FC(0, pokemon);
        } else {
            factor = f_DllBattle_000512AC(factor);
        }
    }
}

//! DllBattle:0x00069DB4 f_DllBattle_00069DB4
extern "C" void f_DllBattle_00069DB4(Unk_BattlePokemon* pokemon, u32 subId) {
    RemoveFactors(f_DllBattle_0007CA20(pokemon), subId);
}
