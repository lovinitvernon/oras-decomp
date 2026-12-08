#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_000016BC {
    u8 unk_0[0xD9];
    u8 m_d9;
public:
    void f_DllBackGround_000016BC(u8 v);
};

// the u8 at +0xd9, written
//! DllBackGround:0x000016BC f_DllBackGround_000016BC
void Unk_000016BC::f_DllBackGround_000016BC(u8 v) { m_d9 = v; }
