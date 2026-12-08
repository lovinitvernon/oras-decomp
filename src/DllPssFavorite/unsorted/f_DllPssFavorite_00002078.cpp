#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_00002078 {
    u8 unk_0[0xD9];
    u8 m_d9;
public:
    void f_DllPssFavorite_00002078(u8 v);
};

// the u8 at +0xd9, written
//! DllPssFavorite:0x00002078 f_DllPssFavorite_00002078
void Unk_00002078::f_DllPssFavorite_00002078(u8 v) { m_d9 = v; }
