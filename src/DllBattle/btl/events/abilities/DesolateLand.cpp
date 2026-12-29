// Ability: Desolate Land
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DFB94[];

// gives its table of handlers and, through count, the number of entries (7)
//! DllBattle:0x000CCDDC f_DllBattle_000CCDDC
const Unk_HandlerEntry* f_DllBattle_000CCDDC(u32* count) {
    *count = 7;
    return data_DllBattle_000DFB94;
}
