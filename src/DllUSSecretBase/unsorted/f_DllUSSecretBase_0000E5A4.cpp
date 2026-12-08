#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_0000E5A4 {
    u8 unk_0[0xA];
    u16 m_a;
public:
    u16 f_DllUSSecretBase_0000E5A4();
};

// the u16 at +0xa, read
//! DllUSSecretBase:0x0000E5A4 f_DllUSSecretBase_0000E5A4
u16 Unk_0000E5A4::f_DllUSSecretBase_0000E5A4() { return m_a; }
