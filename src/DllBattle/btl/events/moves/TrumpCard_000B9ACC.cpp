// Move: Trump Card
#include "DllBattle/EventHandlers.h"

// the handler that sets a power by how much is left of the move. All names are guesses.

extern "C" {
extern const u16 data_DllBattle_000DEB9C[];
}

//! DllBattle:0x000B9ACC f_DllBattle_000B9ACC
extern "C" void f_DllBattle_000B9ACC(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon) {
        Unk_BattlePokemon* user = f_DllBattle_00058C4C(flow, pokemon);
        u32 power;
        u8 slot = f_DllBattle_00050160(user, factor->GetSubId());
        if (slot == 4) {
            power = 0x28;
        } else {
            u8 left = f_DllBattle_00056714(user, slot);
            if (left >= 5) {
                left = 4;
            }
            power = data_DllBattle_000DEB9C[left];
        }
        f_DllBattle_0006B618(0x31, power);
    }
}
