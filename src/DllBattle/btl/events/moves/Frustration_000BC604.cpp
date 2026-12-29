// file: src/DllBattle/btl/events/moves/Frustration_000BC604.cpp
// Move: Frustration
#include "DllBattle/EventHandlers.h"

// Battle event handlers (guesses, from the values and requests they use).

static u32 LikingOf(BattlePokemon* user) {
    return f_DllBattle_00001ED0(user->GetSavedPokemon());
}

static u32 DislikePower(u32 liking) {
    u32 power = (0xFF - liking) * 10 / 25;
    if (power == 0) {
        power = 1;
    }
    return power;
}

//! DllBattle:0x000BC604 f_DllBattle_000BC604
extern "C" void f_DllBattle_000BC604(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon) {
        BattlePokemon* user = f_DllBattle_00058C4C(flow, pokemon);
        u32 liking = LikingOf(user);
        f_DllBattle_0006B618(0x31, DislikePower(liking));
    }
}
