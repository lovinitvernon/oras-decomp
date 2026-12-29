// Ability: Toxic Boost
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DD5E4[];

// gives its table of handlers and, through count, the number of entries (1)
//! DllBattle:0x000CBC28 f_DllBattle_000CBC28
const Unk_HandlerEntry* f_DllBattle_000CBC28(u32* count) {
    *count = 1;
    return data_DllBattle_000DD5E4;
}
