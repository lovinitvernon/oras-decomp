// Item: Lum Berry
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000E01D0[];

// gives its table of handlers and, through count, the number of entries (5)
//! DllBattle:0x000B0DE8 f_DllBattle_000B0DE8
const Unk_HandlerEntry* f_DllBattle_000B0DE8(u32* count) {
    *count = 5;
    return data_DllBattle_000E01D0;
}
