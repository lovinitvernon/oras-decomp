#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_00016DB4 {
    u8 unk_0[0x8];
    u8 m_8;
public:
    void f_DllSparring_00016DB4(u8 v);
};

// the u8 at +0x8, written
//! DllSparring:0x00016DB4 f_DllSparring_00016DB4
void Unk_00016DB4::f_DllSparring_00016DB4(u8 v) { m_8 = v; }
