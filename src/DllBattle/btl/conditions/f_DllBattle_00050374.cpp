// file: src/DllBattle/btl/conditions/f_DllBattle_00050374.cpp
#include "DllBattle/ServerStages.h"

// Commands and stages of a battle, and small reads of its pokemon (names are guesses).

static Unk_Condition Always() {
    Unk_Condition time;
    time.raw = 0;
    time.kind = 1;
    return time;
}

static Unk_Condition With(u8 pokemon) {
    Unk_Condition time;
    time.raw = 0;
    time.kind = 3;
    time.turns = pokemon;
    return time;
}

static Unk_Condition Turns(u8 turns) {
    Unk_Condition time;
    time.raw = 0;
    time.kind = 2;
    time.turns = turns;
    time.value = 0;
    return time;
}

//! DllBattle:0x00050374 f_DllBattle_00050374
extern "C" void f_DllBattle_00050374(u32 condition, Unk_BattlePokemon* pokemon, Unk_Condition* out) {
    if (condition < 6) {
        *out = f_DllBattle_000657BC(static_cast<u8>(condition));
        return;
    }
    out->raw = 0;
    switch (condition) {
        default:
            *out = Always();
            break;
        case 7:
            *out = With(pokemon->unk_19);
            break;
        case 6:
            *out = Turns(f_DllBattle_000003E0(data_DllBattle_001092B0.random, 4) + 2);
            break;
    }
}
