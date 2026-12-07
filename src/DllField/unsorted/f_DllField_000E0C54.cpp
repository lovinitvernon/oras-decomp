#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_000E0C54 {
    u32 unk_0;
    u8 m_value;
public:
    u8 f_DllField_000E0C54();
};

// the byte at +4
//! DllField:0x000E0C54 f_DllField_000E0C54
u8 Unk_000E0C54::f_DllField_000E0C54() { return m_value; }
