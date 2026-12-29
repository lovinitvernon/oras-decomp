// Item: Normal Gem
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000E0A10[];

// gives its table of handlers and, through count, the number of entries (3)
//! DllBattle:0x000B25DC f_DllBattle_000B25DC
const Unk_HandlerEntry* f_DllBattle_000B25DC(u32* count) {
    *count = 3;
    return data_DllBattle_000E0A10;
}
