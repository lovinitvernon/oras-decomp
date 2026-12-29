// Effect on the whole field: Ion Deluge
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DD9DC[];

// gives its table of handlers and, through count, the number of entries (1)
//! DllBattle:0x000C573C f_DllBattle_000C573C
const Unk_HandlerEntry* f_DllBattle_000C573C(u32* count) {
    *count = 1;
    return data_DllBattle_000DD9DC;
}
