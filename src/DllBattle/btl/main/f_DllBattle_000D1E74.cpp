// file: src/DllBattle/btl/main/f_DllBattle_000D1E74.cpp
#include "types.h"

// Guesses: names and types; only the offsets are the game's.
struct Unk_D1E74 {
    u8 pad_0[0x815];
    u8 unk_815;
};

extern "C" bool f_DllBattle_00076784(Unk_D1E74*, u8);

//! DllBattle:0x000D1E74 f_DllBattle_000D1E74
extern "C" u8 f_DllBattle_000D1E74(Unk_D1E74* me) {
    u8 side = (me->unk_815 + 2) & 3;
    if (f_DllBattle_00076784(me, side)) {
        return side;
    }
    return 4;
}
