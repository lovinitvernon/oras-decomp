// Move: Roost
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DD154[];

// gives its table of handlers and, through count, the number of entries (1)
//! DllBattle:0x000B7618 f_DllBattle_000B7618
const Unk_HandlerEntry* f_DllBattle_000B7618(u32* count) {
    *count = 1;
    return data_DllBattle_000DD154;
}
