// Move: Defense Curl
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DD14C[];

// gives its table of handlers and, through count, the number of entries (1)
//! DllBattle:0x000B7690 f_DllBattle_000B7690
const Unk_HandlerEntry* f_DllBattle_000B7690(u32* count) {
    *count = 1;
    return data_DllBattle_000DD14C;
}
