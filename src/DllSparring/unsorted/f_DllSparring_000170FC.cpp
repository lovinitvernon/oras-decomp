#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_000170FC {
    u8 unk_0[0x4];
    u32 m_4;
public:
    void f_DllSparring_000170FC(u32 v);
};

// the u32 at +0x4, written
//! DllSparring:0x000170FC f_DllSparring_000170FC
void Unk_000170FC::f_DllSparring_000170FC(u32 v) { m_4 = v; }
