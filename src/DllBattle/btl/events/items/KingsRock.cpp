// Item: King’s Rock
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000E06A8[];

// gives its table of handlers and, through count, the number of entries (2)
//! DllBattle:0x000B34B0 f_DllBattle_000B34B0
const Unk_HandlerEntry* f_DllBattle_000B34B0(u32* count) {
    *count = 2;
    return data_DllBattle_000E06A8;
}
