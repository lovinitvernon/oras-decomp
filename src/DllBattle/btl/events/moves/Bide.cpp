// Move: Bide
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DED38[];

// gives its table of handlers and, through count, the number of entries (7)
//! DllBattle:0x000C5374 f_DllBattle_000C5374
const Unk_HandlerEntry* f_DllBattle_000C5374(u32* count) {
    *count = 7;
    return data_DllBattle_000DED38;
}
