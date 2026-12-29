// file: src/DllBattle/btl/events/moves/BeatUp_000BEAA8.cpp
// Move: Beat Up
#include "DllBattle/BattleFlow.h"

//! DllBattle:0x000BEAA8 f_DllBattle_000BEAA8 set=fpreg
extern "C" u8 f_DllBattle_0007FE24(void* party);
static Unk_BattlePokemon* Nth(Unk_Flow* flow, u8 pokemon, u8 at) {
    Unk_Party* party = f_DllBattle_0004F878(flow, pokemon);
    u32 count = f_DllBattle_0007FE24(party);
    if (at < count) {
        for (u32 i = 0; i < count; i++) {
            Unk_BattlePokemon* one = f_DllBattle_00061A04(party, i);
            if (f_DllBattle_0007CA20(one) == pokemon || (f_DllBattle_0005A35C(one) != 0 && f_DllBattle_0007399C(one) == 0)) {
                if (at == 0) {
                    return one;
                }
                at--;
            }
        }
    }
    return 0;
}

// Sets how often a move hits: once for each fit pokemon of the team (names are guesses).
extern "C" void f_DllBattle_000BEAA8(Unk_EventFactor* factor, Unk_Flow* flow, u8 pokemon, s32* work) {
    if (f_DllBattle_00071668(3) == pokemon) {
        u32 i;
        u32 count;
        for (i = 0, count = 0; i < 6; i++) {
            Unk_BattlePokemon* one = Nth(flow, pokemon, i);
            if (one != 0) {
                count++;
            }
        }
        if (count == 0) {
            count = 1;
        }
        f_DllBattle_0006B618(0x2B, count);
        work[0] = 0;
    }
}
