// file: src/DllBattle/btl/BattleViewSystem/f_DllBattle_000D2BFC.cpp
#include "types.h"

// Guesses: names and types; only the offsets are the game's.
struct Unk_D2BFC {
    u8 pad_0[0xA08];
    u32 unk_A08;
    u32 unk_A0C;
};

//! DllBattle:0x000D2BFC f_DllBattle_000D2BFC
extern "C" bool f_DllBattle_000D2BFC(const Unk_D2BFC* me) {
    if (me->unk_A08 != 0) {
        return true;
    }
    u32 w = me->unk_A0C;
    if ((w & 1) && w != 0) {
        return true;
    }
    return false;
}
