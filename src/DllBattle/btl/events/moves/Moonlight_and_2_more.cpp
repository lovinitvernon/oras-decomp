// Moves: Moonlight, Morning Sun, Synthesis
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DD11C[];

// gives its table of handlers and, through count, the number of entries (1)
//! DllBattle:0x000B856C f_DllBattle_000B856C
const Unk_HandlerEntry* f_DllBattle_000B856C(u32* count) {
    *count = 1;
    return data_DllBattle_000DD11C;
}
