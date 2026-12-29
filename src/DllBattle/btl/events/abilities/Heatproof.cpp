// Ability: Heatproof
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DFCEC[];

// gives its table of handlers and, through count, the number of entries (2)
//! DllBattle:0x000CA598 f_DllBattle_000CA598
const Unk_HandlerEntry* f_DllBattle_000CA598(u32* count) {
    *count = 2;
    return data_DllBattle_000DFCEC;
}
