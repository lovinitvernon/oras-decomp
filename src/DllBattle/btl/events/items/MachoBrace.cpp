// Item: Macho Brace
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DD6F4[];

// gives its table of handlers and, through count, the number of entries (1)
//! DllBattle:0x000B3A58 f_DllBattle_000B3A58
const Unk_HandlerEntry* f_DllBattle_000B3A58(u32* count) {
    *count = 1;
    return data_DllBattle_000DD6F4;
}
