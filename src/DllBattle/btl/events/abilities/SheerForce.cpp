// Ability: Sheer Force
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DFEF8[];

// gives its table of handlers and, through count, the number of entries (5)
//! DllBattle:0x000CBDCC f_DllBattle_000CBDCC
const Unk_HandlerEntry* f_DllBattle_000CBDCC(u32* count) {
    *count = 5;
    return data_DllBattle_000DFEF8;
}
