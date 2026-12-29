// Effect on the whole field: Water Sport
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DD9AC[];

// gives its table of handlers and, through count, the number of entries (1)
//! DllBattle:0x000C5570 f_DllBattle_000C5570
const Unk_HandlerEntry* f_DllBattle_000C5570(u32* count) {
    *count = 1;
    return data_DllBattle_000DD9AC;
}
