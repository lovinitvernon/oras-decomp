#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_0000E59C {
    u8 unk_0[0x8];
    u16 m_8;
public:
    u16 f_DllUSSecretBase_0000E59C();
};

// the u16 at +0x8, read
//! DllUSSecretBase:0x0000E59C f_DllUSSecretBase_0000E59C
u16 Unk_0000E59C::f_DllUSSecretBase_0000E59C() { return m_8; }
