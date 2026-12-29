// Ability: Frisk
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DFCAC[];

// gives its table of handlers and, through count, the number of entries (2)
//! DllBattle:0x000CAC5C f_DllBattle_000CAC5C
const Unk_HandlerEntry* f_DllBattle_000CAC5C(u32* count) {
    *count = 2;
    return data_DllBattle_000DFCAC;
}
