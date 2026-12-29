// Move: Stealth Rock
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DD0BC[];

// gives its table of handlers and, through count, the number of entries (1)
//! DllBattle:0x000B8684 f_DllBattle_000B8684
const Unk_HandlerEntry* f_DllBattle_000B8684(u32* count) {
    *count = 1;
    return data_DllBattle_000DD0BC;
}
