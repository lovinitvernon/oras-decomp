#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_0002B8DC_Part { u32 unk_0; };

class Unk_0002B8DC {
    u8 unk_0[0x4];
    Unk_0002B8DC_Part m_part;
public:
    Unk_0002B8DC_Part* f_DllSangoZukan_0002B8DC();
};

// the address of a member at +0x4
//! DllSangoZukan:0x0002B8DC f_DllSangoZukan_0002B8DC
Unk_0002B8DC_Part* Unk_0002B8DC::f_DllSangoZukan_0002B8DC() { return &m_part; }
