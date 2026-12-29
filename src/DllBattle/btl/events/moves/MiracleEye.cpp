// Move: Miracle Eye
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DD274[];

// gives its table of handlers and, through count, the number of entries (1)
//! DllBattle:0x000B76B8 f_DllBattle_000B76B8
const Unk_HandlerEntry* f_DllBattle_000B76B8(u32* count) {
    *count = 1;
    return data_DllBattle_000DD274;
}
