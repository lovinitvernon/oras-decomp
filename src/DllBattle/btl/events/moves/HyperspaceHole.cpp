// Move: Hyperspace Hole
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DED90[];

// gives its table of handlers and, through count, the number of entries (4)
//! DllBattle:0x000B762C f_DllBattle_000B762C
const Unk_HandlerEntry* f_DllBattle_000B762C(u32* count) {
    *count = 4;
    return data_DllBattle_000DED90;
}
