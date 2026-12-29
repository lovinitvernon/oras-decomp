// Move: Mirror Coat
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DEA1C[];

// gives its table of handlers and, through count, the number of entries (3)
//! DllBattle:0x000B6C24 f_DllBattle_000B6C24
const Unk_HandlerEntry* f_DllBattle_000B6C24(u32* count) {
    *count = 3;
    return data_DllBattle_000DEA1C;
}
