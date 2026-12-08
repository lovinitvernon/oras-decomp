#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_00010474 {
    u8 unk_0[0x36];
    u8 m_36;
public:
    u8 f_DllPokeList_00010474();
};

// the u8 at +0x36, read
//! DllPokeList:0x00010474 f_DllPokeList_00010474
u8 Unk_00010474::f_DllPokeList_00010474() { return m_36; }
