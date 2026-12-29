// Item: Deep Sea Tooth
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DD744[];

// gives its table of handlers and, through count, the number of entries (1)
//! DllBattle:0x000B34EC f_DllBattle_000B34EC
const Unk_HandlerEntry* f_DllBattle_000B34EC(u32* count) {
    *count = 1;
    return data_DllBattle_000DD744;
}
