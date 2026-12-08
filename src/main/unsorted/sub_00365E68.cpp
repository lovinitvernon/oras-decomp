#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_00365E68 {
    u8 unk_0[0x29];
    u8 m_29;
public:
    void sub_00365E68(u8 v);
};

// the u8 at +0x29, written
//! code.bin:0x00365E68 sub_00365E68
void Unk_00365E68::sub_00365E68(u8 v) { m_29 = v; }
