// Ability: Magma Armor
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DFA5C[];

// gives its table of handlers and, through count, the number of entries (5)
//! DllBattle:0x000CD778 f_DllBattle_000CD778
const Unk_HandlerEntry* f_DllBattle_000CD778(u32* count) {
    *count = 5;
    return data_DllBattle_000DFA5C;
}
