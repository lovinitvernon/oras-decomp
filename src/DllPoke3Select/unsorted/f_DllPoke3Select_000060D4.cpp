#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_000060D4_Part { u32 unk_0; };

class Unk_000060D4 {
    u8 unk_0[0x4];
    Unk_000060D4_Part m_part;
public:
    Unk_000060D4_Part* f_DllPoke3Select_000060D4();
};

// the address of a member at +0x4
//! DllPoke3Select:0x000060D4 f_DllPoke3Select_000060D4
Unk_000060D4_Part* Unk_000060D4::f_DllPoke3Select_000060D4() { return &m_part; }
