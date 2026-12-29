// Item: Air Balloon
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000E0800[];

// gives its table of handlers and, through count, the number of entries (3)
//! DllBattle:0x000B05B8 f_DllBattle_000B05B8
const Unk_HandlerEntry* f_DllBattle_000B05B8(u32* count) {
    *count = 3;
    return data_DllBattle_000E0800;
}
