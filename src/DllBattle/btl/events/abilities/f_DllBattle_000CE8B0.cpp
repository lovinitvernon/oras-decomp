// file: src/DllBattle/btl/events/abilities/f_DllBattle_000CE8B0.cpp
#include "DllBattle/EventHandlers.h"

// The check a factor gets from f_DllBattle_000CCA10: at kind 4, what f_DllBattle_000ADA40 says of the id (guesses).

//! DllBattle:0x000CE8B0 f_DllBattle_000CE8B0
extern "C" bool f_DllBattle_000CE8B0(Unk_EventFactor* factor, Unk_Flow* flow, u32 kind, u32 event, u16 id, u8 pokemon) {
    if (kind == 4 && f_DllBattle_000ADA40(id) != 0) {
        return true;
    }
    return false;
}
