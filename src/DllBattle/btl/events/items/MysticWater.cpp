// Item: Mystic Water
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DD8CC[];

// gives its table of handlers and, through count, the number of entries (1)
//! DllBattle:0x000B3AD0 f_DllBattle_000B3AD0
const Unk_HandlerEntry* f_DllBattle_000B3AD0(u32* count) {
    *count = 1;
    return data_DllBattle_000DD8CC;
}
