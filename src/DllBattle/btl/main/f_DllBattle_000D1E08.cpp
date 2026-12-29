// file: src/DllBattle/btl/main/f_DllBattle_000D1E08.cpp
#include "types.h"

// Guesses: names and types; only the offsets are the game's.
struct Unk_D1E08_Setup {
    u8 unk_0;
    u8 unk_1;  // 3 for one kind of battle (guess)
};

struct Unk_D1E08 {
    u8 pad_0[0x10];
    Unk_D1E08_Setup* unk_10;
};

extern "C" u8 f_DllBattle_00075B9C(Unk_D1E08*, u8);

//! DllBattle:0x000D1E08 f_DllBattle_000D1E08
extern "C" u8 f_DllBattle_000D1E08(Unk_D1E08* me, u8 a) {
    u8 v = f_DllBattle_00075B9C(me, a);
    if (me->unk_10->unk_1 == 3) {
        v += 2;
    }
    return v;
}
