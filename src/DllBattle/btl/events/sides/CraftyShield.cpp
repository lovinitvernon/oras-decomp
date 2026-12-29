// Effect on one side: Crafty Shield
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DD384[];

// gives its table of handlers and, through count, the number of entries (1)
//! DllBattle:0x000B544C f_DllBattle_000B544C
const Unk_HandlerEntry* f_DllBattle_000B544C(u32* count) {
    *count = 1;
    return data_DllBattle_000DD384;
}
