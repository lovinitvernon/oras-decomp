// Move: Gastro Acid
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DD0EC[];

// gives its table of handlers and, through count, the number of entries (1)
//! DllBattle:0x000C5310 f_DllBattle_000C5310
const Unk_HandlerEntry* f_DllBattle_000C5310(u32* count) {
    *count = 1;
    return data_DllBattle_000DD0EC;
}
