#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_00407C38 {
    u8 unk_0[0x55];
    u8 m_55;
public:
    u8 sub_00407C38();
};

// the u8 at +0x55, read
//! code.bin:0x00407C38 sub_00407C38
u8 Unk_00407C38::sub_00407C38() { return m_55; }
