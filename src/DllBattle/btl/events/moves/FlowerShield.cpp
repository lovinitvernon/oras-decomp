// Move: Flower Shield
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DF118[];

// gives its table of handlers and, through count, the number of entries (2)
//! DllBattle:0x000B8580 f_DllBattle_000B8580
const Unk_HandlerEntry* f_DllBattle_000B8580(u32* count) {
    *count = 2;
    return data_DllBattle_000DF118;
}
