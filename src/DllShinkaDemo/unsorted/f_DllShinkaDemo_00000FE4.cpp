#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_00000FE4 {
    u8 unk_0[0x83];
    s8 m_83;
public:
    s8 f_DllShinkaDemo_00000FE4();
};

// the s8 at +0x83, read
//! DllShinkaDemo:0x00000FE4 f_DllShinkaDemo_00000FE4
s8 Unk_00000FE4::f_DllShinkaDemo_00000FE4() { return m_83; }
