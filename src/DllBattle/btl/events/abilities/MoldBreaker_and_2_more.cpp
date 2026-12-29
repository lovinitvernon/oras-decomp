// Abilities: Mold Breaker, Teravolt, Turboblaze
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DFDB4[];

// gives its table of handlers and, through count, the number of entries (5)
//! DllBattle:0x000CBCB4 f_DllBattle_000CBCB4
const Unk_HandlerEntry* f_DllBattle_000CBCB4(u32* count) {
    *count = 5;
    return data_DllBattle_000DFDB4;
}
