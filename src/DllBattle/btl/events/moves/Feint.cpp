// Move: Feint
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DED70[];

// gives its table of handlers and, through count, the number of entries (4)
//! DllBattle:0x000C5338 f_DllBattle_000C5338
const Unk_HandlerEntry* f_DllBattle_000C5338(u32* count) {
    *count = 4;
    return data_DllBattle_000DED70;
}
