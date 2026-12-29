// file: src/DllBattle/btl/events/moves/Bide_000BEC00.cpp
// Move: Bide
#include "DllBattle/BattleFlow.h"

//! DllBattle:0x000BEC00 f_DllBattle_000BEC00 set=fpreg
static u8 Target(Unk_Flow* flow, u8 pokemon) {
    BattlePokemon* user = f_DllBattle_00058C4C(flow, pokemon);
    for (u32 i = 0; i < 3; i++) {
        if (f_DllBattle_000D226C(user, i) != 0) {
            BattleHit hit;
            f_DllBattle_0004FA00(user, static_cast<u8>(i), 0, &hit);
            u8 target = hit.attacker;
            if (f_DllBattle_00050AB4(flow, target) == 10) {
                u8 list[6];
                u8 count = f_DllBattle_0004FB5C(flow, f_DllBattle_00079690(flow, pokemon) | 0x100, list);
                if (count != 0) {
                    target = list[static_cast<u8>(f_DllBattle_000506F8(count))];
                } else {
                    target = 0x1F;
                }
            }
            return target;
        }
    }
    return 0x1F;
}

// Turns the move on the last pokemon that hit this one, or on any that is there (names are guesses).
extern "C" void f_DllBattle_000BEC00(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon && work[0] >= 2) {
        u8 target = Target(flow, pokemon);
        work[2] = target;
        f_DllBattle_0006B618(4, target);
    }
}
