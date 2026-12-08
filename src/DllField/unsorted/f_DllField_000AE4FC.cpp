#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_000AE4FC {
    u8 unk_0[0x1B4];
    u32 m_1b4;
public:
    void f_DllField_000AE4FC(u32 v);
};

// the u32 at +0x1b4, written
//! DllField:0x000AE4FC f_DllField_000AE4FC
void Unk_000AE4FC::f_DllField_000AE4FC(u32 v) { m_1b4 = v; }
