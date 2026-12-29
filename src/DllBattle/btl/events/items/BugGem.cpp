// Item: Bug Gem
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000E0980[];

// gives its table of handlers and, through count, the number of entries (3)
//! DllBattle:0x000B25B4 f_DllBattle_000B25B4
const Unk_HandlerEntry* f_DllBattle_000B25B4(u32* count) {
    *count = 3;
    return data_DllBattle_000E0980;
}
