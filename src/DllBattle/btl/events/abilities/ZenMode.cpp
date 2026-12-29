// Ability: Zen Mode
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DFF60[];

// gives its table of handlers and, through count, the number of entries (3)
//! DllBattle:0x000CBC14 f_DllBattle_000CBC14
const Unk_HandlerEntry* f_DllBattle_000CBC14(u32* count) {
    *count = 3;
    return data_DllBattle_000DFF60;
}
