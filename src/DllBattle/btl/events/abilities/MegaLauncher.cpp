// Ability: Mega Launcher
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000E00C0[];

// gives its table of handlers and, through count, the number of entries (2)
//! DllBattle:0x000CCD8C f_DllBattle_000CCD8C
const Unk_HandlerEntry* f_DllBattle_000CCD8C(u32* count) {
    *count = 2;
    return data_DllBattle_000E00C0;
}
