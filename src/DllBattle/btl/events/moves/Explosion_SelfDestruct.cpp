// Moves: Explosion, Self-Destruct
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DEA74[];

// gives its table of handlers and, through count, the number of entries (3)
//! DllBattle:0x000B91C4 f_DllBattle_000B91C4
const Unk_HandlerEntry* f_DllBattle_000B91C4(u32* count) {
    *count = 3;
    return data_DllBattle_000DEA74;
}
