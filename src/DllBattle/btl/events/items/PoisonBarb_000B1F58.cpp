// file: src/DllBattle/btl/events/items/PoisonBarb_000B1F58.cpp
// Item: Poison Barb
#include "DllBattle/BattleFlow.h"

// Battle event handlers (guesses, from the values and requests they use).

//! DllBattle:0x000B1F58 f_DllBattle_000B1F58
extern "C" void f_DllBattle_000B1F58(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) == pokemon) {
        u8 target = f_DllBattle_00071668(3);
        Unk_RequestCondition* request =
            static_cast<Unk_RequestCondition*>(f_DllBattle_0006FCC0(flow, 0xB, target));
        request->unk_F = pokemon;
        request->unk_4 = 5;
        request->unk_8.raw = f_DllBattle_000657BC(5).raw;
        f_DllBattle_0006D88C(flow, request);
    }
}
