#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_000E5DC8 {
    u8 unk_0[0x164];
    u32 m_164;
public:
    u32 f_DllField_000E5DC8();
};

// the u32 at +0x164, read
//! DllField:0x000E5DC8 f_DllField_000E5DC8
u32 Unk_000E5DC8::f_DllField_000E5DC8() { return m_164; }
