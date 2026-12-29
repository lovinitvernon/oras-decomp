// Move: Brick Break
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DE90C[];

// gives its table of handlers and, through count, the number of entries (3)
//! DllBattle:0x000B7668 f_DllBattle_000B7668
const Unk_HandlerEntry* f_DllBattle_000B7668(u32* count) {
    *count = 3;
    return data_DllBattle_000DE90C;
}
