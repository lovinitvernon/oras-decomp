// Move: Wish
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DD0E4[];

// gives its table of handlers and, through count, the number of entries (1)
//! DllBattle:0x000B6C74 f_DllBattle_000B6C74
const Unk_HandlerEntry* f_DllBattle_000B6C74(u32* count) {
    *count = 1;
    return data_DllBattle_000DD0E4;
}
