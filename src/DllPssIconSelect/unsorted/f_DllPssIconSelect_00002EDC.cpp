#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_00002EDC {
    u8 unk_0[0xD9];
    u8 m_d9;
public:
    void f_DllPssIconSelect_00002EDC(u8 v);
};

// the u8 at +0xd9, written
//! DllPssIconSelect:0x00002EDC f_DllPssIconSelect_00002EDC
void Unk_00002EDC::f_DllPssIconSelect_00002EDC(u8 v) { m_d9 = v; }
