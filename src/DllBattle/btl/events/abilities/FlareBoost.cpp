// Ability: Flare Boost
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DD5EC[];

// gives its table of handlers and, through count, the number of entries (1)
//! DllBattle:0x000CBD54 f_DllBattle_000CBD54
const Unk_HandlerEntry* f_DllBattle_000CBD54(u32* count) {
    *count = 1;
    return data_DllBattle_000DD5EC;
}
