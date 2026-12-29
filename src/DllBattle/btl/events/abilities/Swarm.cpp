// Ability: Swarm
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DD444[];

// gives its table of handlers and, through count, the number of entries (1)
//! DllBattle:0x000CCDB4 f_DllBattle_000CCDB4
const Unk_HandlerEntry* f_DllBattle_000CCDB4(u32* count) {
    *count = 1;
    return data_DllBattle_000DD444;
}
