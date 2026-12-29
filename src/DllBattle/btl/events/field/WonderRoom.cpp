// Effect on the whole field: Wonder Room
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DD9BC[];

// gives its table of handlers and, through count, the number of entries (1)
//! DllBattle:0x000C559C f_DllBattle_000C559C
const Unk_HandlerEntry* f_DllBattle_000C559C(u32* count) {
    *count = 1;
    return data_DllBattle_000DD9BC;
}
