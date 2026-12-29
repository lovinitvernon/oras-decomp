// Moves: Follow Me, Rage Powder
#include "DllBattle/EventHandlers.h"

// removes a pokemon's factors with the number of the given one. All names are guesses.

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

//! DllBattle:0x000C5144 f_DllBattle_000C5144
extern "C" void f_DllBattle_000C5144(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    RemoveFactors(pokemon, factor->GetSubId());
}
