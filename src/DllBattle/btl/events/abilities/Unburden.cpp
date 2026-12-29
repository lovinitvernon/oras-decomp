// Ability: Unburden
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DFEE8[];

// gives its table of handlers and, through count, the number of entries (2)
//! DllBattle:0x000CAC0C f_DllBattle_000CAC0C
const Unk_HandlerEntry* f_DllBattle_000CAC0C(u32* count) {
    *count = 2;
    return data_DllBattle_000DFEE8;
}
