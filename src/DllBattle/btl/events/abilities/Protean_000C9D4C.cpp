// file: src/DllBattle/btl/events/abilities/Protean_000C9D4C.cpp
// Ability: Protean
#include "DllBattle/EventHandlers.h"

// Battle event handlers. The labels of f_DllBattle_00071668 and the names of the steps are guesses.

// the types of a pokemon, five bits each
static inline u16 Types(u8 first, u8 second, u8 third) {
    return (first & 0x1F) | (second & 0x1F) << 5 | (third & 0x1F) << 10;
}

//! DllBattle:0x000C9D4C f_DllBattle_000C9D4C
extern "C" void f_DllBattle_000C9D4C(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon) {
        u8 type = f_DllBattle_00071668(0x16);
        if (type < 0x12) {
            Unk_RequestValue* request = static_cast<Unk_RequestValue*>(f_DllBattle_0006FCC0(flow, 0x13, pokemon));
            u16 types = Types(type, type, 0x12);
            request->unk_0_23 = 1;
            request->unk_6 = pokemon;
            request->unk_4 = types;
            f_DllBattle_0006D88C(flow, request);
        }
    }
}
