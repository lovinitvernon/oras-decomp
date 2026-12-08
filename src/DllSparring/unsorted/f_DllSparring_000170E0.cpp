#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_000170E0 {
    u8 unk_0[0xC];
    u32 m_c;
public:
    void f_DllSparring_000170E0(u32 v);
};

// the u32 at +0xc, written
//! DllSparring:0x000170E0 f_DllSparring_000170E0
void Unk_000170E0::f_DllSparring_000170E0(u32 v) { m_c = v; }
