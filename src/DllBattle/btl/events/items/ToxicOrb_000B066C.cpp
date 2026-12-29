// file: src/DllBattle/btl/events/items/ToxicOrb_000B066C.cpp
// Item: Toxic Orb
#include "DllBattle/EventHandlers.h"

// Battle event handlers (guesses, from the values and requests they use).

//! DllBattle:0x000B066C f_DllBattle_000B066C
static void SetEnd(Unk_RequestCondition* request, u8 pokemon, u8 value) {
    request->unk_F = pokemon;
    request->unk_C = value;
}
static Unk_Condition Lasting(u32 raw) {
    Unk_Condition condition;
    condition.raw = raw;
    return condition;
}
extern "C" void f_DllBattle_000B066C(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) != pokemon) {
        return;
    }
    Unk_RequestCondition* request = static_cast<Unk_RequestCondition*>(f_DllBattle_0006FCC0(flow, 0xB, pokemon));
    request->unk_4 = 5;
    request->unk_8 = Lasting(0x79);
    SetEnd(request, pokemon, 0);
    f_DllBattle_00051210(&request->text, 2, 0xF0);
    f_DllBattle_000511D8(&request->text, pokemon);
    f_DllBattle_000511D8(&request->text, factor->GetSubId());
    f_DllBattle_0006D88C(flow, request);
}
