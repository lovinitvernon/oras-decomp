#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_0002B8D4_Part { u32 unk_0; };

class Unk_0002B8D4 {
    u8 unk_0[0x10];
    Unk_0002B8D4_Part m_part;
public:
    Unk_0002B8D4_Part* f_DllSangoZukan_0002B8D4();
};

// the address of a member at +0x10
//! DllSangoZukan:0x0002B8D4 f_DllSangoZukan_0002B8D4
Unk_0002B8D4_Part* Unk_0002B8D4::f_DllSangoZukan_0002B8D4() { return &m_part; }
