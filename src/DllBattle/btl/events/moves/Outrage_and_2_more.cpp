// Moves: Outrage, Petal Dance, Thrash
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DEAC4[];

// gives its table of handlers and, through count, the number of entries (3)
//! DllBattle:0x000B6434 f_DllBattle_000B6434
const Unk_HandlerEntry* f_DllBattle_000B6434(u32* count) {
    *count = 3;
    return data_DllBattle_000DEAC4;
}
