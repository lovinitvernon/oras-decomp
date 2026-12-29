// file: src/DllBattle/btl/events/moves/Refresh_000B8DA0.cpp
// Move: Refresh
#include "DllBattle/BattleTypes.h"

// Battle event handlers (guesses, from the values and requests they use).

// a request that cures a pokemon of a status
struct Unk_RequestCure {
    u32 head;
    u8 status;
    u8 pokemon;
    u8 unk_6[0xB];
    u8 quiet;
};

extern "C" {
u32 f_DllBattle_00071668(u32 label);             // reads a value of the event
Unk_BattlePokemon* f_DllBattle_00058C4C(Unk_Flow* flow, u8 pokemon);
u8 f_DllBattle_0007399C(Unk_BattlePokemon* pokemon);
void* f_DllBattle_0006FCC0(Unk_Flow* flow, u32 type, u8 pokemon);  // begins a request
void f_DllBattle_0006D88C(Unk_Flow* flow, void* request);          // files it
}

//! DllBattle:0x000B8DA0 f_DllBattle_000B8DA0
extern "C" void f_DllBattle_000B8DA0(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon) {
        u8 status = f_DllBattle_0007399C(f_DllBattle_00058C4C(flow, pokemon));
        if (status == 5 || status == 1 || status == 4) {
            Unk_RequestCure* request = static_cast<Unk_RequestCure*>(f_DllBattle_0006FCC0(flow, 0xA, pokemon));
            request->status = status;
            request->quiet = 1;
            request->pokemon = pokemon;
            f_DllBattle_0006D88C(flow, request);
        }
    }
}
