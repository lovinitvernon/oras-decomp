#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_000367EC {
    u8 unk_0[0x27C];
    bool m_flag;
    u32 f_DllBattle_000367EC();
};

// sets the flag at +0x27C and answers 0
//! DllBattle:0x000367EC f_DllBattle_000367EC
u32 Unk_000367EC::f_DllBattle_000367EC() {
    m_flag = true;
    return 0;
}
