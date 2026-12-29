// Move: Mat Block
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DEE20[];

// gives its table of handlers and, through count, the number of entries (4)
//! DllBattle:0x000B92DC f_DllBattle_000B92DC
const Unk_HandlerEntry* f_DllBattle_000B92DC(u32* count) {
    *count = 4;
    return data_DllBattle_000DEE20;
}
