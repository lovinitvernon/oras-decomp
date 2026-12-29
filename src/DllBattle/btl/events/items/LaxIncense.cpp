// Item: Lax Incense
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DD72C[];

// gives its table of handlers and, through count, the number of entries (1)
//! DllBattle:0x000B2E9C f_DllBattle_000B2E9C
const Unk_HandlerEntry* f_DllBattle_000B2E9C(u32* count) {
    *count = 1;
    return data_DllBattle_000DD72C;
}
