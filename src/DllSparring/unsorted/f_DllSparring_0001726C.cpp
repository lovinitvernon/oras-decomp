#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_0001726C {
    u8 unk_0[0x4D];
    s8 m_4d;
public:
    s8 f_DllSparring_0001726C();
};

// the s8 at +0x4d, read
//! DllSparring:0x0001726C f_DllSparring_0001726C
s8 Unk_0001726C::f_DllSparring_0001726C() { return m_4d; }
