// Item: Kee Berry
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000E0828[];

// gives its table of handlers and, through count, the number of entries (3)
//! DllBattle:0x000B147C f_DllBattle_000B147C
const Unk_HandlerEntry* f_DllBattle_000B147C(u32* count) {
    *count = 3;
    return data_DllBattle_000E0828;
}
