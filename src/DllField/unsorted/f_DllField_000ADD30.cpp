#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_000ADD30 {
    u8 unk_0[0x18];
    s8 m_18;
public:
    s8 f_DllField_000ADD30();
};

// the s8 at +0x18, read
//! DllField:0x000ADD30 f_DllField_000ADD30
s8 Unk_000ADD30::f_DllField_000ADD30() { return m_18; }
