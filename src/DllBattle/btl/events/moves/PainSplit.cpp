// Move: Pain Split
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DCFD4[];

// gives its table of handlers and, through count, the number of entries (1)
//! DllBattle:0x000B6B48 f_DllBattle_000B6B48
const Unk_HandlerEntry* f_DllBattle_000B6B48(u32* count) {
    *count = 1;
    return data_DllBattle_000DCFD4;
}
