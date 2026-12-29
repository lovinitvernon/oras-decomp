// file: src/DllBattle/btl/flow/f_DllBattle_0001E098.cpp
#include "DllBattle/ServerStages.h"

// Commands and stages of a battle, and small reads of its pokemon (names are guesses).

extern "C" u16 f_DllBattle_0006D414(Unk_Flow* flow, Unk_BattlePokemon* pokemon, u32 a);
extern "C" void f_DllBattle_0006B408(Unk_Flow* flow, u32* iter);
extern "C" bool f_DllBattle_0006B2AC(Unk_Flow* flow, u32* iter, Unk_BattlePokemon** out);

static u16 Speed(Unk_Flow* flow, Unk_BattlePokemon* pokemon, u32 a) {
    return f_DllBattle_0006D414(flow, pokemon, a);
}

static void First(Unk_Flow* flow, u32* iter) {
    f_DllBattle_0006B408(flow, iter);
}

//! DllBattle:0x0001E098 f_DllBattle_0001E098 set=fpreg
extern "C" u16 f_DllBattle_0001E098(Unk_Flow* flow, Unk_BattlePokemon* pokemon, u32 a) {
    u16 own = Speed(flow, pokemon, a);
    u8 id = pokemon->unk_19;
    u16 count = 0;
    u32 iter;
    Unk_BattlePokemon* other;
    First(flow, &iter);
    while (f_DllBattle_0006B2AC(flow, &iter, &other)) {
        if (other->unk_19 != id && Speed(flow, other, a) > own) {
            count++;
        }
    }
    return count;
}
