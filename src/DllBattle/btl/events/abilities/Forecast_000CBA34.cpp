// file: src/DllBattle/btl/events/abilities/Forecast_000CBA34.cpp
// Ability: Forecast
#include "types.h"
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
struct Unk_Flow;
struct Unk_EventFactor;
extern "C" u32 f_DllBattle_00071668(u32 key);
//! DllBattle:0x000CBA34 f_DllBattle_000CBA34 set=fpreg
extern "C" u32 f_DllBattle_0004FD94(Unk_Flow* flow);
extern "C" u32 f_DllBattle_0004E91C(Unk_Flow* flow, u32 pokemon, u32 value);
static void Send(Unk_Flow* flow, u8 pokemon, s32* work) {
    f_DllBattle_0004E91C(flow, pokemon, f_DllBattle_0004FD94(flow));
    *work = 1;
}
extern "C" void f_DllBattle_000CBA34(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(2) == pokemon) {
        Send(flow, pokemon, work);
    }
}
