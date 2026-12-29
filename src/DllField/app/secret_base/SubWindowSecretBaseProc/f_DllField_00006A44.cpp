#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_00006A44 {
    u8 unk_0[0x75];
    bool m_flag;
public:
    void f_DllField_00006A44();
};

// sets the flag at +0x75
//! DllField:0x00006A44 f_DllField_00006A44
void Unk_00006A44::f_DllField_00006A44() { m_flag = true; }
