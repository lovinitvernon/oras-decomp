// Abilities: Battle Armor, Shell Armor
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DD4BC[];

// gives its table of handlers and, through count, the number of entries (1)
//! DllBattle:0x000CC540 f_DllBattle_000CC540
const Unk_HandlerEntry* f_DllBattle_000CC540(u32* count) {
    *count = 1;
    return data_DllBattle_000DD4BC;
}
