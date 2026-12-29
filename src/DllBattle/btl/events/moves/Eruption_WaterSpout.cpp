// Moves: Eruption, Water Spout
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DCF3C[];

// gives its table of handlers and, through count, the number of entries (1)
//! DllBattle:0x000C534C f_DllBattle_000C534C
const Unk_HandlerEntry* f_DllBattle_000C534C(u32* count) {
    *count = 1;
    return data_DllBattle_000DCF3C;
}
