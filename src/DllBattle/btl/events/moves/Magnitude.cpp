// Move: Magnitude
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DEC78[];

// gives its table of handlers and, through count, the number of entries (4)
//! DllBattle:0x000B6BFC f_DllBattle_000B6BFC
const Unk_HandlerEntry* f_DllBattle_000B6BFC(u32* count) {
    *count = 4;
    return data_DllBattle_000DEC78;
}
