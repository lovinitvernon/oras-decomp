#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_0000D850 {
    u8 unk_0[0xC];
    u32 m_c;
public:
    u32 f_DllTitle_0000D850();
};

// the u32 at +0xc, read
//! DllTitle:0x0000D850 f_DllTitle_0000D850
u32 Unk_0000D850::f_DllTitle_0000D850() { return m_c; }
