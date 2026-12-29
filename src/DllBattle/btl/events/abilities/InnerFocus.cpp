// Ability: Inner Focus
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DD3B4[];

// gives its table of handlers and, through count, the number of entries (1)
//! DllBattle:0x000CC590 f_DllBattle_000CC590
const Unk_HandlerEntry* f_DllBattle_000CC590(u32* count) {
    *count = 1;
    return data_DllBattle_000DD3B4;
}
