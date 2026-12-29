// Ability: Flower Veil
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DFFF0[];

// gives its table of handlers and, through count, the number of entries (5)
//! DllBattle:0x000CBC64 f_DllBattle_000CBC64
const Unk_HandlerEntry* f_DllBattle_000CBC64(u32* count) {
    *count = 5;
    return data_DllBattle_000DFFF0;
}
