// Moves: Fusion Bolt, Fusion Flare
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DD28C[];

// gives its table of handlers and, through count, the number of entries (1)
//! DllBattle:0x000B6A80 f_DllBattle_000B6A80
const Unk_HandlerEntry* f_DllBattle_000B6A80(u32* count) {
    *count = 1;
    return data_DllBattle_000DD28C;
}
