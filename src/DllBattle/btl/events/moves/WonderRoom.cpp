// Move: Wonder Room
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DD224[];

// gives its table of handlers and, through count, the number of entries (1)
//! DllBattle:0x000B78AC f_DllBattle_000B78AC
const Unk_HandlerEntry* f_DllBattle_000B78AC(u32* count) {
    *count = 1;
    return data_DllBattle_000DD224;
}
