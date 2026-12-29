// Ability: Volt Absorb
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DD53C[];

// gives its table of handlers and, through count, the number of entries (1)
//! DllBattle:0x000CA5C0 f_DllBattle_000CA5C0
const Unk_HandlerEntry* f_DllBattle_000CA5C0(u32* count) {
    *count = 1;
    return data_DllBattle_000DD53C;
}
