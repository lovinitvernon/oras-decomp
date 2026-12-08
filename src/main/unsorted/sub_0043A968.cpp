#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_0043A968 {
    u8 unk_0[0x2C];
    u32 m_2c;
public:
    void sub_0043A968(u32 v);
};

// the u32 at +0x2c, written
//! code.bin:0x0043A968 sub_0043A968
void Unk_0043A968::sub_0043A968(u32 v) { m_2c = v; }
