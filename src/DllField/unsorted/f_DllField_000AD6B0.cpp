#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_000AD6B0 {
    u8 unk_0[0x14];
    s8 m_14;
public:
    s8 f_DllField_000AD6B0();
};

// the s8 at +0x14, read
//! DllField:0x000AD6B0 f_DllField_000AD6B0
s8 Unk_000AD6B0::f_DllField_000AD6B0() { return m_14; }
