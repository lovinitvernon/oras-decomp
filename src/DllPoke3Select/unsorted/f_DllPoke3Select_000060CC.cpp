#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_000060CC_Part { u32 unk_0; };

class Unk_000060CC {
    u8 unk_0[0x10];
    Unk_000060CC_Part m_part;
public:
    Unk_000060CC_Part* f_DllPoke3Select_000060CC();
};

// the address of a member at +0x10
//! DllPoke3Select:0x000060CC f_DllPoke3Select_000060CC
Unk_000060CC_Part* Unk_000060CC::f_DllPoke3Select_000060CC() { return &m_part; }
