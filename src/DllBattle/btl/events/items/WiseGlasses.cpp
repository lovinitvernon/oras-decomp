// Item: Wise Glasses
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DD73C[];

// gives its table of handlers and, through count, the number of entries (1)
//! DllBattle:0x000B40D4 f_DllBattle_000B40D4
const Unk_HandlerEntry* f_DllBattle_000B40D4(u32* count) {
    *count = 1;
    return data_DllBattle_000DD73C;
}
