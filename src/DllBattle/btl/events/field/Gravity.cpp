// Effect on the whole field: Gravity
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000E0AA8[];

// gives its table of handlers and, through count, the number of entries (2)
//! DllBattle:0x000C54D0 f_DllBattle_000C54D0
const Unk_HandlerEntry* f_DllBattle_000C54D0(u32* count) {
    *count = 2;
    return data_DllBattle_000E0AA8;
}
