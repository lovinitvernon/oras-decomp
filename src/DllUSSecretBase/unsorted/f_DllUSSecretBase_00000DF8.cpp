#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_00000DF8 {
    u8 unk_0[0x4];
    u32 m_4;
public:
    u32 f_DllUSSecretBase_00000DF8();
};

// the u32 at +0x4, read
//! DllUSSecretBase:0x00000DF8 f_DllUSSecretBase_00000DF8
u32 Unk_00000DF8::f_DllUSSecretBase_00000DF8() { return m_4; }
