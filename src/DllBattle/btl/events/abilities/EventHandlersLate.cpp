#include "DllBattle/EventHandlers.h"

// Short event handlers from the end of the module (guesses).

//! DllBattle:0x000CEEB4 f_DllBattle_000CEEB4
extern "C" void f_DllBattle_000CEEB4(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_0006B568(flow, pokemon, 0xC)) {
        f_DllBattle_0006D7CC(flow, pokemon, 3, 1);
    }
}

static u32 Turn(u8 pokemon) {
    if (f_DllBattle_00071668(4) == pokemon) {
        u16 kind = f_DllBattle_00071668(0x1E);
        if (kind == 3) {
            return f_DllBattle_0006B618(0x42, 1);
        }
    }
    return 0;
}

//! DllBattle:0x000CEF44 f_DllBattle_000CEF44
extern "C" void f_DllBattle_000CEF44(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    *work = Turn(pokemon);
}

//! DllBattle:0x000CEF98 f_DllBattle_000CEF98
extern "C" void f_DllBattle_000CEF98(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) == pokemon && f_DllBattle_0004F9EC(f_DllBattle_0004FD94(flow))) {
        f_DllBattle_0006B618(0x42, 1);
    }
}

//! DllBattle:0x000CEFDC f_DllBattle_000CEFDC
extern "C" void f_DllBattle_000CEFDC(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_0006B568(flow, pokemon, 0xB)) {
        f_DllBattle_0006D7CC(flow, pokemon, 1, 1);
    }
}

//! DllBattle:0x000CF074 f_DllBattle_000CF074
extern "C" void f_DllBattle_000CF074(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_0006B568(flow, pokemon, 0xA)) {
        f_DllBattle_0006D7CC(flow, pokemon, 3, 1);
    }
}
