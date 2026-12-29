// Abilities: Insomnia, Vital Spirit
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DFA2C[];

// gives its table of handlers and, through count, the number of entries (6)
//! DllBattle:0x000C9230 f_DllBattle_000C9230
const Unk_HandlerEntry* f_DllBattle_000C9230(u32* count) {
    *count = 6;
    return data_DllBattle_000DFA2C;
}
