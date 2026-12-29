// Moves: U-turn, Volt Switch
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DD0FC[];

// gives its table of handlers and, through count, the number of entries (1)
//! DllBattle:0x000B785C f_DllBattle_000B785C
const Unk_HandlerEntry* f_DllBattle_000B785C(u32* count) {
    *count = 1;
    return data_DllBattle_000DD0FC;
}
