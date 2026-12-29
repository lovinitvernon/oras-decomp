// Move: Magic Coat
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DEC20[];

// gives its table of handlers and, through count, the number of entries (5)
//! DllBattle:0x000B6BD4 f_DllBattle_000B6BD4
const Unk_HandlerEntry* f_DllBattle_000B6BD4(u32* count) {
    *count = 5;
    return data_DllBattle_000DEC20;
}
