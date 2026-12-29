// Move: Bounce
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DEF38[];

// gives its table of handlers and, through count, the number of entries (2)
//! DllBattle:0x000B7834 f_DllBattle_000B7834
const Unk_HandlerEntry* f_DllBattle_000B7834(u32* count) {
    *count = 2;
    return data_DllBattle_000DEF38;
}
