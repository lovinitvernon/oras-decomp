// Item: White Herb
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000E0640[];

// gives its table of handlers and, through count, the number of entries (7)
//! DllBattle:0x000B1E7C f_DllBattle_000B1E7C
const Unk_HandlerEntry* f_DllBattle_000B1E7C(u32* count) {
    *count = 7;
    return data_DllBattle_000E0640;
}
