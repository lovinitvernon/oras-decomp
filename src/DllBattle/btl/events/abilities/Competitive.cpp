// Ability: Competitive
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DD5BC[];

// gives its table of handlers and, through count, the number of entries (1)
//! DllBattle:0x000C9B84 f_DllBattle_000C9B84
const Unk_HandlerEntry* f_DllBattle_000C9B84(u32* count) {
    *count = 1;
    return data_DllBattle_000DD5BC;
}
