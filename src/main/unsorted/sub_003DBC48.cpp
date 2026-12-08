#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_003DBC48 {
    u8 unk_0[0x1C];
    u8 m_1c;
public:
    void sub_003DBC48(u8 v);
};

// the u8 at +0x1c, written
//! code.bin:0x003DBC48 sub_003DBC48
void Unk_003DBC48::sub_003DBC48(u8 v) { m_1c = v; }
