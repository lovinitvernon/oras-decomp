// Ability: Chlorophyll
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DD3DC[];

// gives its table of handlers and, through count, the number of entries (1)
//! DllBattle:0x000CBDE0 f_DllBattle_000CBDE0
const Unk_HandlerEntry* f_DllBattle_000CBDE0(u32* count) {
    *count = 1;
    return data_DllBattle_000DD3DC;
}
