// file: src/DllBattle/btl/flow/f_DllBattle_0004F808.cpp
#include "DllBattle/ServerStages.h"

// Commands and stages of a battle, and small reads of its pokemon (names are guesses).

static bool IsOther(const Unk_Flow* flow, u32 i, u32 pokemon) {
    return flow->orders[i].pokemon->unk_19 != pokemon;
}

static bool IsDone(const Unk_Flow* flow, u32 i) {
    return flow->orders[i].done != 0;
}

//! DllBattle:0x0004F808 f_DllBattle_0004F808
extern "C" u32 f_DllBattle_0004F808(Unk_Flow* flow, u8 pokemon) {
    u32 done = 0;
    u32 others = 0;
    for (u32 i = 0; i < flow->count; i++) {
        if (IsOther(flow, i, pokemon)) {
            others++;
            if (IsDone(flow, i)) {
                done++;
            }
        }
    }
    return others == done;
}
