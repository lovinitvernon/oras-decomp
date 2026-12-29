// Ability: Multiscale
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DD5CC[];

// gives its table of handlers and, through count, the number of entries (1)
//! DllBattle:0x000CBD40 f_DllBattle_000CBD40
const Unk_HandlerEntry* f_DllBattle_000CBD40(u32* count) {
    *count = 1;
    return data_DllBattle_000DD5CC;
}
