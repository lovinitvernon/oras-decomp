// Item: Oran Berry
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000E0238[];

// gives its table of handlers and, through count, the number of entries (5)
//! DllBattle:0x000B15D0 f_DllBattle_000B15D0
const Unk_HandlerEntry* f_DllBattle_000B15D0(u32* count) {
    *count = 5;
    return data_DllBattle_000E0238;
}
