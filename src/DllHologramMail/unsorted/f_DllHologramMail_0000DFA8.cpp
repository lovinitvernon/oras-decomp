#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_0000DFA8_Part { u32 unk_0; };

class Unk_0000DFA8 {
    u8 unk_0[0x10];
    Unk_0000DFA8_Part m_part;
public:
    Unk_0000DFA8_Part* f_DllHologramMail_0000DFA8();
};

// the address of a member at +0x10
//! DllHologramMail:0x0000DFA8 f_DllHologramMail_0000DFA8
Unk_0000DFA8_Part* Unk_0000DFA8::f_DllHologramMail_0000DFA8() { return &m_part; }
