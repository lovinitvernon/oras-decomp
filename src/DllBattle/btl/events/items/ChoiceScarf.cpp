// Item: Choice Scarf
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000E0708[];

// gives its table of handlers and, through count, the number of entries (3)
//! DllBattle:0x000B3A08 f_DllBattle_000B3A08
const Unk_HandlerEntry* f_DllBattle_000B3A08(u32* count) {
    *count = 3;
    return data_DllBattle_000E0708;
}
