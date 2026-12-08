#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_00464124 {
    u8 unk_0[0x6];
    u8 m_6;
public:
    void sub_00464124(u8 v);
};

// the u8 at +0x6, written
//! code.bin:0x00464124 sub_00464124
void Unk_00464124::sub_00464124(u8 v) { m_6 = v; }
