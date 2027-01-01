// file: src/main/unsorted/b8fc.cpp
#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_0002B8FC_Part { u32 unk_0; };

class Unk_0002B8FC {
    u8 unk_0[0xc];
    Unk_0002B8FC_Part m_part;
public:
    Unk_0002B8FC_Part* f_DllSangoZukan_0002B8FC();
};

// the address of a member at +0xc
//! DllSangoZukan:0x0002B8FC f_DllSangoZukan_0002B8FC
Unk_0002B8FC_Part* Unk_0002B8FC::f_DllSangoZukan_0002B8FC() { return &m_part; }
