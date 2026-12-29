// Ability: Limber
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DFA04[];

// gives its table of handlers and, through count, the number of entries (5)
//! DllBattle:0x000C9B5C f_DllBattle_000C9B5C
const Unk_HandlerEntry* f_DllBattle_000C9B5C(u32* count) {
    *count = 5;
    return data_DllBattle_000DFA04;
}
