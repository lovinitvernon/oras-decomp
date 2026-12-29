// Ability: Run Away
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DFDA4[];

// gives its table of handlers and, through count, the number of entries (2)
//! DllBattle:0x000CA55C f_DllBattle_000CA55C
const Unk_HandlerEntry* f_DllBattle_000CA55C(u32* count) {
    *count = 2;
    return data_DllBattle_000DFDA4;
}
