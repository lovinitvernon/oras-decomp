// file: src/DllBattle/btl/events/abilities/Klutz_000CD828.cpp
// Ability: Klutz
#include "DllBattle/EventHandlers.h"

// A battle event handler: the first time, for its own pokemon, gives the factor another check (guesses).
extern "C" bool f_DllBattle_000CCF84(Unk_EventFactor* factor, Unk_Flow* flow, u32 kind, u32 event, u16 id, u8 pokemon);

static void Once(Unk_EventFactor* factor, s32* work) {
    if (*work == 0) {
        factor->Set0C(reinterpret_cast<u32>(f_DllBattle_000CCF84));
        *work = 1;
    }
}

//! DllBattle:0x000CD828 f_DllBattle_000CD828
extern "C" void f_DllBattle_000CD828(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) == pokemon) {
        Once(factor, work);
    }
}
