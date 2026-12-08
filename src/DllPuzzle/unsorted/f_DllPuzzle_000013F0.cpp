#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_000013F0 {
    u8 unk_0[0x20];
    s8 m_20;
public:
    s8 f_DllPuzzle_000013F0();
};

// the s8 at +0x20, read
//! DllPuzzle:0x000013F0 f_DllPuzzle_000013F0
s8 Unk_000013F0::f_DllPuzzle_000013F0() { return m_20; }
