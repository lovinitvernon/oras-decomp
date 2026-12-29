// file: src/DllBattle/btl/events/abilities/FlowerGift_000CC830.cpp
// Ability: Flower Gift
#include "DllBattle/EventHandlers.h"

// Battle event handlers (guesses, from the values and requests they use).

//! DllBattle:0x000CC830 f_DllBattle_000CC830
static u32 Ability(Unk_Flow* flow, u8 pokemon) {
    return f_DllBattle_00058C4C(flow, pokemon)->species;
}
static bool IsSunny(Unk_Flow* flow) {
    return f_DllBattle_0004F9EC(f_DllBattle_0004FD94(flow));
}
extern "C" void f_DllBattle_000CC830(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (Ability(flow, pokemon) == 0x1A5 && IsSunny(flow) &&
        f_DllBattle_000504E4(pokemon, f_DllBattle_00071668(3)) != 0 &&
        f_DllBattle_00000860(f_DllBattle_00071668(0x12)) == 1) {
        f_DllBattle_00050DC0(0x36, 0x1800);
    }
}
