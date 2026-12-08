#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_000114C0 {
    u8 unk_0[0x10];
    u32 m_10;
public:
    u32 f_DllSparring_000114C0();
};

// the u32 at +0x10, read
//! DllSparring:0x000114C0 f_DllSparring_000114C0
u32 Unk_000114C0::f_DllSparring_000114C0() { return m_10; }
