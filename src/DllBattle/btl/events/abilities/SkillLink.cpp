// Ability: Skill Link
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DD484[];

// gives its table of handlers and, through count, the number of entries (1)
//! DllBattle:0x000CB428 f_DllBattle_000CB428
const Unk_HandlerEntry* f_DllBattle_000CB428(u32* count) {
    *count = 1;
    return data_DllBattle_000DD484;
}
