#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_000DA05C_Part { u32 unk_0; };

class Unk_000DA05C {
    u8 unk_0[0x144];
    Unk_000DA05C_Part m_part;
public:
    Unk_000DA05C_Part* f_DllField_000DA05C();
};

// the address of the member at +0x144
//! DllField:0x000DA05C f_DllField_000DA05C
Unk_000DA05C_Part* Unk_000DA05C::f_DllField_000DA05C() { return &m_part; }
