// Ability: Cursed Body
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DD5A4[];

// gives its table of handlers and, through count, the number of entries (1)
//! DllBattle:0x000CCDC8 f_DllBattle_000CCDC8
const Unk_HandlerEntry* f_DllBattle_000CCDC8(u32* count) {
    *count = 1;
    return data_DllBattle_000DD5A4;
}
