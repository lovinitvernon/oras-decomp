// Move: Endeavor
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DE9B4[];

// gives its table of handlers and, through count, the number of entries (2)
//! DllBattle:0x000B6A94 f_DllBattle_000B6A94
const Unk_HandlerEntry* f_DllBattle_000B6A94(u32* count) {
    *count = 2;
    return data_DllBattle_000DE9B4;
}
