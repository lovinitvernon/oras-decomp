// Ability: Delta Stream
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DFBCC[];

// gives its table of handlers and, through count, the number of entries (7)
//! DllBattle:0x000CC4DC f_DllBattle_000CC4DC
const Unk_HandlerEntry* f_DllBattle_000CC4DC(u32* count) {
    *count = 7;
    return data_DllBattle_000DFBCC;
}
