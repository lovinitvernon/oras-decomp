#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_003F9C08 {
    u8 unk_0[0xA2C];
    u8 m_a2c;
public:
    void sub_003F9C08(u8 v);
};

// the u8 at +0xa2c, written
//! code.bin:0x003F9C08 sub_003F9C08
void Unk_003F9C08::sub_003F9C08(u8 v) { m_a2c = v; }
