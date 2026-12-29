// Abilities: Iron Barbs, Rough Skin
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DD4FC[];

// gives its table of handlers and, through count, the number of entries (1)
//! DllBattle:0x000CAC84 f_DllBattle_000CAC84
const Unk_HandlerEntry* f_DllBattle_000CAC84(u32* count) {
    *count = 1;
    return data_DllBattle_000DD4FC;
}
