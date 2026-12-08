#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_00016F30 {
    u8 unk_0[0x54];
    u32 m_54;
public:
    void f_DllSparring_00016F30(u32 v);
};

// the u32 at +0x54, written
//! DllSparring:0x00016F30 f_DllSparring_00016F30
void Unk_00016F30::f_DllSparring_00016F30(u32 v) { m_54 = v; }
