// Ability: Drizzle
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DFB1C[];

// gives its table of handlers and, through count, the number of entries (2)
//! DllBattle:0x000CB2AC f_DllBattle_000CB2AC
const Unk_HandlerEntry* f_DllBattle_000CB2AC(u32* count) {
    *count = 2;
    return data_DllBattle_000DFB1C;
}
