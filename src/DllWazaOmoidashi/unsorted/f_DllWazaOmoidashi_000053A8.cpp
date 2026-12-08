#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_000053A8 {
    u8 unk_0[0xD9];
    u8 m_d9;
public:
    void f_DllWazaOmoidashi_000053A8(u8 v);
};

// the u8 at +0xd9, written
//! DllWazaOmoidashi:0x000053A8 f_DllWazaOmoidashi_000053A8
void Unk_000053A8::f_DllWazaOmoidashi_000053A8(u8 v) { m_d9 = v; }
