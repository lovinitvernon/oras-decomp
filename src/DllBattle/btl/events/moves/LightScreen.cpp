// Move: Light Screen
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DD084[];

// gives its table of handlers and, through count, the number of entries (1)
//! DllBattle:0x000B9200 f_DllBattle_000B9200
const Unk_HandlerEntry* f_DllBattle_000B9200(u32* count) {
    *count = 1;
    return data_DllBattle_000DD084;
}
