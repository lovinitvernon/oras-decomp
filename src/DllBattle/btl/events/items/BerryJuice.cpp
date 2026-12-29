// Item: Berry Juice
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000E0260[];

// gives its table of handlers and, through count, the number of entries (4)
//! DllBattle:0x000B2DFC f_DllBattle_000B2DFC
const Unk_HandlerEntry* f_DllBattle_000B2DFC(u32* count) {
    *count = 4;
    return data_DllBattle_000E0260;
}
