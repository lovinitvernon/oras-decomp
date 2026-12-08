#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_0000B134 {
    u8 unk_0[0xEC];
    u32 m_ec;
public:
    u32 f_DllUSSecretBase_0000B134();
};

// the u32 at +0xec, read
//! DllUSSecretBase:0x0000B134 f_DllUSSecretBase_0000B134
u32 Unk_0000B134::f_DllUSSecretBase_0000B134() { return m_ec; }
