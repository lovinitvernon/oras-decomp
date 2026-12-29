// Move: Swallow
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DE9EC[];

// gives its table of handlers and, through count, the number of entries (3)
//! DllBattle:0x000B681C f_DllBattle_000B681C
const Unk_HandlerEntry* f_DllBattle_000B681C(u32* count) {
    *count = 3;
    return data_DllBattle_000DE9EC;
}
