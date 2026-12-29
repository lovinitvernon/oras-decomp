// Ability: Anticipation
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DFC9C[];

// gives its table of handlers and, through count, the number of entries (2)
//! DllBattle:0x000CB3C4 f_DllBattle_000CB3C4
const Unk_HandlerEntry* f_DllBattle_000CB3C4(u32* count) {
    *count = 2;
    return data_DllBattle_000DFC9C;
}
