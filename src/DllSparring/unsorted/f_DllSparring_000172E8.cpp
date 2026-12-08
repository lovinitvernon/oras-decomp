#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_000172E8 {
    u8 unk_0[0x54];
    u32 m_54;
public:
    u32 f_DllSparring_000172E8();
};

// the u32 at +0x54, read
//! DllSparring:0x000172E8 f_DllSparring_000172E8
u32 Unk_000172E8::f_DllSparring_000172E8() { return m_54; }
