// Moves: Gust, Twister
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DEBB8[];

// gives its table of handlers and, through count, the number of entries (2)
//! DllBattle:0x000B6894 f_DllBattle_000B6894
const Unk_HandlerEntry* f_DllBattle_000B6894(u32* count) {
    *count = 2;
    return data_DllBattle_000DEBB8;
}
