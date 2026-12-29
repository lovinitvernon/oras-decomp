// Ability: Super Luck
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DD4C4[];

// gives its table of handlers and, through count, the number of entries (1)
//! DllBattle:0x000C9BAC f_DllBattle_000C9BAC
const Unk_HandlerEntry* f_DllBattle_000C9BAC(u32* count) {
    *count = 1;
    return data_DllBattle_000DD4C4;
}
