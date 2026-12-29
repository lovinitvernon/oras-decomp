// Moves: Bug Bite, Pluck
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DD13C[];

// gives its table of handlers and, through count, the number of entries (1)
//! DllBattle:0x000B65EC f_DllBattle_000B65EC
const Unk_HandlerEntry* f_DllBattle_000B65EC(u32* count) {
    *count = 1;
    return data_DllBattle_000DD13C;
}
