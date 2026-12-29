// Item: Cell Battery
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000E0860[];

// gives its table of handlers and, through count, the number of entries (2)
//! DllBattle:0x000B1508 f_DllBattle_000B1508
const Unk_HandlerEntry* f_DllBattle_000B1508(u32* count) {
    *count = 2;
    return data_DllBattle_000E0860;
}
