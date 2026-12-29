// Ability: Hustle
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DF8FC[];

// gives its table of handlers and, through count, the number of entries (2)
//! DllBattle:0x000CAB80 f_DllBattle_000CAB80
const Unk_HandlerEntry* f_DllBattle_000CAB80(u32* count) {
    *count = 2;
    return data_DllBattle_000DF8FC;
}
