// Items: Full Incense, Lagging Tail
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DD6FC[];

// gives its table of handlers and, through count, the number of entries (1)
//! DllBattle:0x000B3A1C f_DllBattle_000B3A1C
const Unk_HandlerEntry* f_DllBattle_000B3A1C(u32* count) {
    *count = 1;
    return data_DllBattle_000DD6FC;
}
