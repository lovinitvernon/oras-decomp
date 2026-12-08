#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_000195E4 {
    u8 unk_0[0x4];
    u32 m_4;
public:
    u32 f_DllBattleMatch_000195E4();
};

// the u32 at +0x4, read
//! DllBattleMatch:0x000195E4 f_DllBattleMatch_000195E4
u32 Unk_000195E4::f_DllBattleMatch_000195E4() { return m_4; }
