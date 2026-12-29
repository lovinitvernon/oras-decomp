// Move: Weather Ball
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DEBA8[];

// gives its table of handlers and, through count, the number of entries (2)
//! DllBattle:0x000B86D4 f_DllBattle_000B86D4
const Unk_HandlerEntry* f_DllBattle_000B86D4(u32* count) {
    *count = 2;
    return data_DllBattle_000DEBA8;
}
