// Item: Rowap Berry
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000E0620[];

// gives its table of handlers and, through count, the number of entries (2)
//! DllBattle:0x000B1E40 f_DllBattle_000B1E40
const Unk_HandlerEntry* f_DllBattle_000B1E40(u32* count) {
    *count = 2;
    return data_DllBattle_000E0620;
}
