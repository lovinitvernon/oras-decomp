// Effect on the whole field: Fairy Lock
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DD9D4[];

// gives its table of handlers and, through count, the number of entries (1)
//! DllBattle:0x000C5548 f_DllBattle_000C5548
const Unk_HandlerEntry* f_DllBattle_000C5548(u32* count) {
    *count = 1;
    return data_DllBattle_000DD9D4;
}
