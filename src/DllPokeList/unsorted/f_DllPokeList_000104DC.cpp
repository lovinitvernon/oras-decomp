#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_000104DC {
    u8 unk_0[0x36];
    u8 m_36;
public:
    u8 f_DllPokeList_000104DC();
};

// the u8 at +0x36, read
//! DllPokeList:0x000104DC f_DllPokeList_000104DC
u8 Unk_000104DC::f_DllPokeList_000104DC() { return m_36; }
