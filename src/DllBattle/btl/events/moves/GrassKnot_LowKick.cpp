// Moves: Grass Knot, Low Kick
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DCF84[];

// gives its table of handlers and, through count, the number of entries (1)
//! DllBattle:0x000B6718 f_DllBattle_000B6718
const Unk_HandlerEntry* f_DllBattle_000B6718(u32* count) {
    *count = 1;
    return data_DllBattle_000DCF84;
}
