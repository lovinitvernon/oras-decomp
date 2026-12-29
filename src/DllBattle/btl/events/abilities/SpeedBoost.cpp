// Ability: Speed Boost
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DD41C[];

// gives its table of handlers and, through count, the number of entries (1)
//! DllBattle:0x000C9B70 f_DllBattle_000C9B70
const Unk_HandlerEntry* f_DllBattle_000C9B70(u32* count) {
    *count = 1;
    return data_DllBattle_000DD41C;
}
