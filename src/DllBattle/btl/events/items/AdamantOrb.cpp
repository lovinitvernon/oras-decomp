// Item: Adamant Orb
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DD93C[];

// gives its table of handlers and, through count, the number of entries (1)
//! DllBattle:0x000B2528 f_DllBattle_000B2528
const Unk_HandlerEntry* f_DllBattle_000B2528(u32* count) {
    *count = 1;
    return data_DllBattle_000DD93C;
}
