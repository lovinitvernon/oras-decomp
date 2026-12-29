// Item: Power Band
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DD7BC[];

// gives its table of handlers and, through count, the number of entries (1)
//! DllBattle:0x000B1E04 f_DllBattle_000B1E04
const Unk_HandlerEntry* f_DllBattle_000B1E04(u32* count) {
    *count = 1;
    return data_DllBattle_000DD7BC;
}
