// file: src/DllBattle/btl/main/f_DllBattle_0004E4F8.cpp
#include "DllBattle/ServerStages.h"

// Commands and stages of a battle, and small reads of its pokemon (names are guesses).

//! DllBattle:0x0004E4F8 f_DllBattle_0004E4F8
extern "C" u8 f_DllBattle_0004E4F8(const Unk_Rule* rule, u32 client) {
    u8 mode = rule->setup->mode;
    u8 side = rule->unk_816;
    if (mode != 4) {
        u32 odd = client & 1;
        if (mode != 0) {
            side &= 1;
            if (odd == 0) {
                side += client;
                return side;
            }
            return (side ^ 1) + client - 1;
        }
        if (odd != 0) {
            return side == 0;
        }
        return side;
    }
    if (client == 0) {
        return side;
    }
    return (side ^ 1) + client * 2 - 2;
}
