#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_0002BAB8 {
    u8 unk_0[0x50];
    s8 m_value;
public:
    s8 f_DllBattle_0002BAB8();
};

// the signed byte at +0x50
//! DllBattle:0x0002BAB8 f_DllBattle_0002BAB8
s8 Unk_0002BAB8::f_DllBattle_0002BAB8() { return m_value; }
