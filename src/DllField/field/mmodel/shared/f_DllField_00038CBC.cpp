#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_00038CBC {
    u8 unk_0[0x1CC];
    u32 m_1cc;
public:
    void f_DllField_00038CBC(u32 v);
};

// the u32 at +0x1cc, written
//! DllField:0x00038CBC f_DllField_00038CBC
void Unk_00038CBC::f_DllField_00038CBC(u32 v) { m_1cc = v; }
