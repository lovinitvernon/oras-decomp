// Abilities: Clear Body, White Smoke
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DF9DC[];

// gives its table of handlers and, through count, the number of entries (2)
//! DllBattle:0x000CB2FC f_DllBattle_000CB2FC
const Unk_HandlerEntry* f_DllBattle_000CB2FC(u32* count) {
    *count = 2;
    return data_DllBattle_000DF9DC;
}
