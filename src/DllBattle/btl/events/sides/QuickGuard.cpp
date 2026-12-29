// Effect on one side: Quick Guard
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DF2EC[];

// gives its table of handlers and, through count, the number of entries (2)
//! DllBattle:0x000B53FC f_DllBattle_000B53FC
const Unk_HandlerEntry* f_DllBattle_000B53FC(u32* count) {
    *count = 2;
    return data_DllBattle_000DF2EC;
}
