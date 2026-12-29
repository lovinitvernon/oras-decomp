// Ability: Flame Body
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DD4E4[];

// gives its table of handlers and, through count, the number of entries (1)
//! DllBattle:0x000CCD64 f_DllBattle_000CCD64
const Unk_HandlerEntry* f_DllBattle_000CCD64(u32* count) {
    *count = 1;
    return data_DllBattle_000DD4E4;
}
