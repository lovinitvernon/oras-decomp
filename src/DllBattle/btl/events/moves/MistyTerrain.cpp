// Move: Misty Terrain
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DD304[];

// gives its table of handlers and, through count, the number of entries (1)
//! DllBattle:0x000B6C4C f_DllBattle_000B6C4C
const Unk_HandlerEntry* f_DllBattle_000B6C4C(u32* count) {
    *count = 1;
    return data_DllBattle_000DD304;
}
