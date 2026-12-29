// file: src/DllBattle/btl/events/abilities/DesolateLand_000CDD00.cpp
// Ability: Desolate Land
#include "DllBattle/BattleFlow.h"

// Steps of the battle that decide what a move does (all names are guesses).

//! DllBattle:0x000CDD00 f_DllBattle_000CDD00 set=fpreg
static bool Another(Unk_Flow* flow, u8 pokemon, u16 ability) {
    u8 list[6];
    u32 count = f_DllBattle_0004FB5C(flow, f_DllBattle_00050AB4(flow, pokemon) | 0x800, list);
    for (s32 i = 0; i < static_cast<s32>(count); i++) {
        if (list[i] != pokemon) {
            u16 other = f_DllBattle_0007A934(f_DllBattle_00058C4C(flow, list[i]), VALUE_WORKING_ABILITY);
            if (other == ability) {
                return true;
            }
        }
    }
    return false;
}
extern "C" void f_DllBattle_000CDD00(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) == pokemon) {
        if (!Another(flow, pokemon, 0xBE)) {
            if (f_DllBattle_00071668(2) == pokemon && f_DllBattle_0004E910(flow) == 6 &&
                f_DllBattle_0004E900(flow) != 6) {
                Unk_RequestBytes* request =
                    static_cast<Unk_RequestBytes*>(f_DllBattle_0006FCC0(flow, 0x1E, pokemon));
                request->unk_0_23 = 0;
                request->unk_4 = 0;
                request->unk_5 = 0;
                f_DllBattle_0006D88C(flow, request);
            }
        }
    }
}
