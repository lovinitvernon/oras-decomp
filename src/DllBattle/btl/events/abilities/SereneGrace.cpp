// Ability: Serene Grace
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DFC4C[];

// gives its table of handlers and, through count, the number of entries (4)
//! DllBattle:0x000CC5B8 f_DllBattle_000CC5B8
const Unk_HandlerEntry* f_DllBattle_000CC5B8(u32* count) {
    *count = 4;
    return data_DllBattle_000DFC4C;
}
