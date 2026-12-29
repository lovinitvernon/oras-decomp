// Move: Final Gambit
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DF048[];

// gives its table of handlers and, through count, the number of entries (2)
//! DllBattle:0x000B6B34 f_DllBattle_000B6B34
const Unk_HandlerEntry* f_DllBattle_000B6B34(u32* count) {
    *count = 2;
    return data_DllBattle_000DF048;
}
