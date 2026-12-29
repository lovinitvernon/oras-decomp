// Item: Rocky Helmet
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DD954[];

// gives its table of handlers and, through count, the number of entries (1)
//! DllBattle:0x000B2D98 f_DllBattle_000B2D98
const Unk_HandlerEntry* f_DllBattle_000B2D98(u32* count) {
    *count = 1;
    return data_DllBattle_000DD954;
}
