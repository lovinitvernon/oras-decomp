// Ability: Forecast
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DFDDC[];

// gives its table of handlers and, through count, the number of entries (9)
//! DllBattle:0x000CA5AC f_DllBattle_000CA5AC
const Unk_HandlerEntry* f_DllBattle_000CA5AC(u32* count) {
    *count = 9;
    return data_DllBattle_000DFDDC;
}
