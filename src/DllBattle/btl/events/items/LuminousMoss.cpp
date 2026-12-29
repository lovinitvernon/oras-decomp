// Item: Luminous Moss
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000E0840[];

// gives its table of handlers and, through count, the number of entries (2)
//! DllBattle:0x000B24C4 f_DllBattle_000B24C4
const Unk_HandlerEntry* f_DllBattle_000B24C4(u32* count) {
    *count = 2;
    return data_DllBattle_000E0840;
}
