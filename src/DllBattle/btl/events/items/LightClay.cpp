// Item: Light Clay
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DD78C[];

// gives its table of handlers and, through count, the number of entries (1)
//! DllBattle:0x000B3990 f_DllBattle_000B3990
const Unk_HandlerEntry* f_DllBattle_000B3990(u32* count) {
    *count = 1;
    return data_DllBattle_000DD78C;
}
