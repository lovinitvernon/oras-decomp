// Move: Thousand Arrows
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DF170[];

// gives its table of handlers and, through count, the number of entries (5)
//! DllBattle:0x000B9304 f_DllBattle_000B9304
const Unk_HandlerEntry* f_DllBattle_000B9304(u32* count) {
    *count = 5;
    return data_DllBattle_000DF170;
}
