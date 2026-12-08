#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_00011430 {
    u8 unk_0[0x4];
    u8 m_4;
public:
    void f_DllSparring_00011430(u8 v);
};

// the u8 at +0x4, written
//! DllSparring:0x00011430 f_DllSparring_00011430
void Unk_00011430::f_DllSparring_00011430(u8 v) { m_4 = v; }
