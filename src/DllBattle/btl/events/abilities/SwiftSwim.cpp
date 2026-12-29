// Ability: Swift Swim
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DD3D4[];

// gives its table of handlers and, through count, the number of entries (1)
//! DllBattle:0x000C9C24 f_DllBattle_000C9C24
const Unk_HandlerEntry* f_DllBattle_000C9C24(u32* count) {
    *count = 1;
    return data_DllBattle_000DD3D4;
}
