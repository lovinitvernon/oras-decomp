// Item: Sky Plate
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DD814[];

// gives its table of handlers and, through count, the number of entries (1)
//! DllBattle:0x000B2D5C f_DllBattle_000B2D5C
const Unk_HandlerEntry* f_DllBattle_000B2D5C(u32* count) {
    *count = 1;
    return data_DllBattle_000DD814;
}
