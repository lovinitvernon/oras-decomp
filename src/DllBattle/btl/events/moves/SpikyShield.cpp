// Move: Spiky Shield
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DF1A8[];

// gives its table of handlers and, through count, the number of entries (6)
//! DllBattle:0x000B8634 f_DllBattle_000B8634
const Unk_HandlerEntry* f_DllBattle_000B8634(u32* count) {
    *count = 6;
    return data_DllBattle_000DF1A8;
}
