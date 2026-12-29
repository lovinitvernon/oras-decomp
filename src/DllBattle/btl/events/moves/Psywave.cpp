// Move: Psywave
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DCED4[];

// gives its table of handlers and, through count, the number of entries (1)
//! DllBattle:0x000B6CC4 f_DllBattle_000B6CC4
const Unk_HandlerEntry* f_DllBattle_000B6CC4(u32* count) {
    *count = 1;
    return data_DllBattle_000DCED4;
}
