// Ability: Keen Eye
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DF9C4[];

// gives its table of handlers and, through count, the number of entries (3)
//! DllBattle:0x000CB464 f_DllBattle_000CB464
const Unk_HandlerEntry* f_DllBattle_000CB464(u32* count) {
    *count = 3;
    return data_DllBattle_000DF9C4;
}
