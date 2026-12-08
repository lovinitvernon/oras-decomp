#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_0000B0BC {
    u8 unk_0[0xF0];
    s8 m_f0;
public:
    s8 f_DllUSSecretBase_0000B0BC();
};

// the s8 at +0xf0, read
//! DllUSSecretBase:0x0000B0BC f_DllUSSecretBase_0000B0BC
s8 Unk_0000B0BC::f_DllUSSecretBase_0000B0BC() { return m_f0; }
