// Move: Hex
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DD18C[];

// gives its table of handlers and, through count, the number of entries (1)
//! DllBattle:0x000B6880 f_DllBattle_000B6880
const Unk_HandlerEntry* f_DllBattle_000B6880(u32* count) {
    *count = 1;
    return data_DllBattle_000DD18C;
}
