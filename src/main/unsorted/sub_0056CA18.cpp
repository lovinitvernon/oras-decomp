#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_0056CA18 {
    u8 unk_0[0x1C];
    u32 m_1c;
public:
    u32 sub_0056CA18();
};

// the u32 at +0x1c, read
//! code.bin:0x0056CA18 sub_0056CA18
u32 Unk_0056CA18::sub_0056CA18() { return m_1c; }
