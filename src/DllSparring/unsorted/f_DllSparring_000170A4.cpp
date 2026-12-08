#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_000170A4 {
    u8 unk_0[0xC];
    u32 m_c;
public:
    u32 f_DllSparring_000170A4();
};

// the u32 at +0xc, read
//! DllSparring:0x000170A4 f_DllSparring_000170A4
u32 Unk_000170A4::f_DllSparring_000170A4() { return m_c; }
