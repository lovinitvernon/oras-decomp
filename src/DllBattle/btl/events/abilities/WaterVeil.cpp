// Ability: Water Veil
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DFAAC[];

// gives its table of handlers and, through count, the number of entries (5)
//! DllBattle:0x000CBD2C f_DllBattle_000CBD2C
const Unk_HandlerEntry* f_DllBattle_000CBD2C(u32* count) {
    *count = 5;
    return data_DllBattle_000DFAAC;
}
