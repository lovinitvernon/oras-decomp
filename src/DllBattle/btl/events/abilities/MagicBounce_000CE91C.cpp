// file: src/DllBattle/btl/events/abilities/MagicBounce_000CE91C.cpp
// Ability: Magic Bounce
#include "DllBattle/EventHandlers.h"
// Battle event handlers (names are guesses).

//! DllBattle:0x000CE91C f_DllBattle_000CE91C
static void Turn(Unk_Flow* flow, u8 pokemon) {
    if (f_DllBattle_0004EF40(flow, pokemon) == 0) {
        u8 user = f_DllBattle_00071668(2);
        if (f_DllBattle_000504E4(user, pokemon) == 0) {
            u16 move = f_DllBattle_00071668(0x12);
            if (f_DllBattle_00000858(move) == 0xB && f_DllBattle_000004A8(move, 4) != 0 && f_DllBattle_0006B618(0x23, 0x19) != 0) {
                f_DllBattle_0004F328(flow, pokemon, user);
            }
        }
    }
}
extern "C" void f_DllBattle_000CE91C(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    Turn(flow, pokemon);
}
