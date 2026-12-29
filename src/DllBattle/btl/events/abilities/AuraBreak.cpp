// Ability: Aura Break
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000E0060[];

// gives its table of handlers and, through count, the number of entries (3)
//! DllBattle:0x000CB2E8 f_DllBattle_000CB2E8
const Unk_HandlerEntry* f_DllBattle_000CB2E8(u32* count) {
    *count = 3;
    return data_DllBattle_000E0060;
}
