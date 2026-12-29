// Item: Mental Herb
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000E0678[];

// gives its table of handlers and, through count, the number of entries (4)
//! DllBattle:0x000B2578 f_DllBattle_000B2578
const Unk_HandlerEntry* f_DllBattle_000B2578(u32* count) {
    *count = 4;
    return data_DllBattle_000E0678;
}
