#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_00009BD4 {
    u8 unk_0[0xE8];
    u32 m_e8;
public:
    void f_DllTownmap_00009BD4(u32 v);
};

// the u32 at +0xe8, written
//! DllTownmap:0x00009BD4 f_DllTownmap_00009BD4
void Unk_00009BD4::f_DllTownmap_00009BD4(u32 v) { m_e8 = v; }
