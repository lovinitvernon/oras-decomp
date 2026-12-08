#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_00010438 {
    u8 unk_0[0xD9];
    u8 m_d9;
public:
    void f_DllPokeList_00010438(u8 v);
};

// the u8 at +0xd9, written
//! DllPokeList:0x00010438 f_DllPokeList_00010438
void Unk_00010438::f_DllPokeList_00010438(u8 v) { m_d9 = v; }
