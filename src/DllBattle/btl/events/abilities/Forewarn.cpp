// Ability: Forewarn
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DFC8C[];

// gives its table of handlers and, through count, the number of entries (2)
//! DllBattle:0x000C9C9C f_DllBattle_000C9C9C
const Unk_HandlerEntry* f_DllBattle_000C9C9C(u32* count) {
    *count = 2;
    return data_DllBattle_000DFC8C;
}
