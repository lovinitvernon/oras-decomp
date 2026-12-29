// file: src/DllBattle/btl/events/items/LightBall_000B273C.cpp
// Item: Light Ball
#include "DllBattle/BattleFlow.h"

// Battle event handlers (guesses, from the values and requests they use).

//! DllBattle:0x000B273C f_DllBattle_000B273C
extern "C" void f_DllBattle_000B273C(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) == pokemon) {
        u8 target = f_DllBattle_00071668(3);
        Unk_RequestCondition* request =
            static_cast<Unk_RequestCondition*>(f_DllBattle_0006FCC0(flow, 0xB, target));
        request->unk_F = pokemon;
        request->unk_4 = 1;
        request->unk_8.raw = f_DllBattle_000657BC(1).raw;
        f_DllBattle_0006D88C(flow, request);
    }
}
