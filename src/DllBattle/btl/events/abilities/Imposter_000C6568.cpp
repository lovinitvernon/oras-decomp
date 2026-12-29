// file: src/DllBattle/btl/events/abilities/Imposter_000C6568.cpp
// Ability: Imposter
#include "DllBattle/EventHandlers.h"
// Battle event handlers (names are guesses).

//! DllBattle:0x000C6568 f_DllBattle_000C6568
static u8 Across(Unk_Flow* flow, u8 pokemon) {
    u8 position = f_DllBattle_00079690(flow, pokemon);
    return f_DllBattle_00051284(flow, f_DllBattle_00073ECC(f_DllBattle_0004FE50(flow), position));
}
extern "C" void f_DllBattle_000C6568(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) != pokemon) {
        return;
    }
    u8 across = Across(flow, pokemon);
    Unk_BattlePokemon* other = f_DllBattle_00058C4C(flow, across);
    Unk_BattlePokemon* user = f_DllBattle_00058C4C(flow, pokemon);
    if (f_DllBattle_00063DCC(user) != 0 || f_DllBattle_00063DCC(other) != 0) {
        return;
    }
    Unk_RequestBytesText* request = static_cast<Unk_RequestBytesText*>(f_DllBattle_0006FCC0(flow, 0x34, pokemon));
    request->unk_4 = across;
    request->unk_0_23 = 1;
    f_DllBattle_00051210(&request->text, 2, 0x284);
    f_DllBattle_000511D8(&request->text, pokemon);
    f_DllBattle_000511D8(&request->text, request->unk_4);
    f_DllBattle_0006D88C(flow, request);
}
