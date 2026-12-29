// Move: Geomancy
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DD344[];

// gives its table of handlers and, through count, the number of entries (1)
//! DllBattle:0x000B75DC f_DllBattle_000B75DC
const Unk_HandlerEntry* f_DllBattle_000B75DC(u32* count) {
    *count = 1;
    return data_DllBattle_000DD344;
}
