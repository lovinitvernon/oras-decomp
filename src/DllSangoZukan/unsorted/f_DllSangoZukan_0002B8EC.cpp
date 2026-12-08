#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_0002B8EC_Part { u32 unk_0; };

class Unk_0002B8EC {
    u8 unk_0[0x8];
    Unk_0002B8EC_Part m_part;
public:
    Unk_0002B8EC_Part* f_DllSangoZukan_0002B8EC();
};

// the address of a member at +0x8
//! DllSangoZukan:0x0002B8EC f_DllSangoZukan_0002B8EC
Unk_0002B8EC_Part* Unk_0002B8EC::f_DllSangoZukan_0002B8EC() { return &m_part; }
