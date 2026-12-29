// file: src/DllBattle/btl/BattleViewSystem/f_DllBattle_0003C1C4.cpp
#include "types.h"

// Guessed layout.
struct SlotTable {
    u8 pad[0x6cd];
    u8 fallback;   // 0x6cd
    u8 slots[6];   // 0x6ce
};

//! DllBattle:0x0003C1C4 f_DllBattle_0003C1C4
u8 f_DllBattle_0003C1C4(SlotTable* t, int index)
{
    if (index == 0) {
        if (t->slots[0] == 0xff) {
            return t->fallback;
        }
    } else if (index >= 6) {
        return 0xff;
    }
    return t->slots[index];
}
