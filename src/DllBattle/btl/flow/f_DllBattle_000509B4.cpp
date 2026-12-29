// file: src/DllBattle/btl/flow/f_DllBattle_000509B4.cpp
#include "DllBattle/BattleFlow.h"

//! DllBattle:0x000509B4 f_DllBattle_000509B4 set=fpreg
static u32 Fit(Unk_BattlePokemon* one, u32 what) {
    return f_DllBattle_0007A934(one, what);
}

static Unk_Entry::One* Find(Unk_Flow* flow, u8 pokemon) {
    u8 side = f_DllBattle_0007A770(pokemon);
    Unk_Entry* entry = flow->unk_0;
    return side < 4 && entry->one[side].side != 0xFF ? &entry->one[side] : 0;
}

static u8 FirstOf(Unk_Flow* flow, u8 pokemon) {
    if (flow->rule->setup->mode == 3) {
        return 3;
    }
    Unk_Entry::One* one = Find(flow, pokemon);
    if (one == 0) {
        f_DllBattle_000003B8(0, 0, 0);
    }
    return one->unk_9;
}

// Whether the pokemon's team has one left that is not out (names are guesses).
extern "C" u32 f_DllBattle_000509B4(Unk_Flow* flow, u8 pokemon) {
    u8 side = f_DllBattle_0007A770(pokemon);
    Unk_Party* party = flow->field->Party(side);
    s32 i = FirstOf(flow, pokemon);
    u32 count = 0;
    for (; i < party->count; i++) {
        Unk_BattlePokemon* one = party->pokemon[i];
        if (f_DllBattle_00000850(one->unk_0, 2) == 0 && Fit(one, 0xD) != 0) {
            count++;
        }
    }
    return static_cast<u8>(count) != 0;
}
