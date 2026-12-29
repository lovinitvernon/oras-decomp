// Moves: Roar, Whirlwind
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DD1FC[];

// gives its table of handlers and, through count, the number of entries (1)
//! DllBattle:0x000C5388 f_DllBattle_000C5388
const Unk_HandlerEntry* f_DllBattle_000C5388(u32* count) {
    *count = 1;
    return data_DllBattle_000DD1FC;
}
