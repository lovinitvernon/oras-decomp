// Move: Clear Smog
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DD1E4[];

// gives its table of handlers and, through count, the number of entries (1)
//! DllBattle:0x000B69F4 f_DllBattle_000B69F4
const Unk_HandlerEntry* f_DllBattle_000B69F4(u32* count) {
    *count = 1;
    return data_DllBattle_000DD1E4;
}
