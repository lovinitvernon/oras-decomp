#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_00016EC4 {
    u8 unk_0[0x58];
    u8 m_58;
public:
    void f_DllSparring_00016EC4(u8 v);
};

// the u8 at +0x58, written
//! DllSparring:0x00016EC4 f_DllSparring_00016EC4
void Unk_00016EC4::f_DllSparring_00016EC4(u8 v) { m_58 = v; }
