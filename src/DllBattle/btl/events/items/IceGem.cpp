// Item: Ice Gem
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000E08F0[];

// gives its table of handlers and, through count, the number of entries (3)
//! DllBattle:0x000B2E10 f_DllBattle_000B2E10
const Unk_HandlerEntry* f_DllBattle_000B2E10(u32* count) {
    *count = 3;
    return data_DllBattle_000E08F0;
}
