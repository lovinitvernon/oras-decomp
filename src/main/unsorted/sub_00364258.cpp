#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_00364258 {
    u8 unk_0[0x38];
    u32 m_38;
public:
    u32 sub_00364258();
};

// the u32 at +0x38, read
//! code.bin:0x00364258 sub_00364258
u32 Unk_00364258::sub_00364258() { return m_38; }
