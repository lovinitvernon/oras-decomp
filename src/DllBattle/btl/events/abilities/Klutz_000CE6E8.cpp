// file: src/DllBattle/btl/events/abilities/Klutz_000CE6E8.cpp
// Ability: Klutz
#include "DllBattle/EventHandlers.h"

// A battle event handler: the first time, gives the factor another check (guesses).
extern "C" bool f_DllBattle_000CCF84(Unk_EventFactor* factor, Unk_Flow* flow, u32 kind, u32 event, u16 id, u8 pokemon);

//! DllBattle:0x000CE6E8 f_DllBattle_000CE6E8
extern "C" void f_DllBattle_000CE6E8(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (*work == 0) {
        factor->Set0C(reinterpret_cast<u32>(f_DllBattle_000CCF84));
        *work = 1;
    }
}
