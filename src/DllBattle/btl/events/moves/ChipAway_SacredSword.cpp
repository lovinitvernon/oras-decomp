// Moves: Chip Away, Sacred Sword
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DF038[];

// gives its table of handlers and, through count, the number of entries (2)
//! DllBattle:0x000B7708 f_DllBattle_000B7708
const Unk_HandlerEntry* f_DllBattle_000B7708(u32* count) {
    *count = 2;
    return data_DllBattle_000DF038;
}
