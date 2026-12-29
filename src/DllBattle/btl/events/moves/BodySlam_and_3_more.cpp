// Moves: Body Slam, Dragon Rush, Steamroller, Stomp
#include "DllBattle/Unk_HandlerTable.h"

extern const Unk_HandlerEntry data_DllBattle_000DECB8[];

// gives its table of handlers and, through count, the number of entries (2)
//! DllBattle:0x000B668C f_DllBattle_000B668C
const Unk_HandlerEntry* f_DllBattle_000B668C(u32* count) {
    *count = 2;
    return data_DllBattle_000DECB8;
}
