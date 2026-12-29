// Ability: Telepathy
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DD5F4[];

// gives its table of handlers and, through count, the number of entries (1)
//! DllBattle:0x000CB48C f_DllBattle_000CB48C
const Unk_HandlerEntry* f_DllBattle_000CB48C(u32* count) {
    *count = 1;
    return data_DllBattle_000DD5F4;
}
