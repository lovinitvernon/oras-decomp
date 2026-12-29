// Item: Petaya Berry
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000E0400[];

// gives its table of handlers and, through count, the number of entries (5)
//! DllBattle:0x000B26CC f_DllBattle_000B26CC
const Unk_HandlerEntry* f_DllBattle_000B26CC(u32* count) {
    *count = 5;
    return data_DllBattle_000E0400;
}
