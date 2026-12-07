#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_000A97A0 {
    u8 unk_0[0x18];
    s8 m_value;
public:
    s8 f_DllField_000A97A0();
};

// the signed byte at +0x18
//! DllField:0x000A97A0 f_DllField_000A97A0
s8 Unk_000A97A0::f_DllField_000A97A0() { return m_value; }
