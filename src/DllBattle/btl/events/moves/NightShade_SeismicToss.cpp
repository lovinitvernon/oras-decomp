// Moves: Night Shade, Seismic Toss
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DCECC[];

// gives its table of handlers and, through count, the number of entries (1)
//! DllBattle:0x000B7820 f_DllBattle_000B7820
const Unk_HandlerEntry* f_DllBattle_000B7820(u32* count) {
    *count = 1;
    return data_DllBattle_000DCECC;
}
