// Ability: Justified
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DD62C[];

// gives its table of handlers and, through count, the number of entries (1)
//! DllBattle:0x000CD78C f_DllBattle_000CD78C
const Unk_HandlerEntry* f_DllBattle_000CD78C(u32* count) {
    *count = 1;
    return data_DllBattle_000DD62C;
}
