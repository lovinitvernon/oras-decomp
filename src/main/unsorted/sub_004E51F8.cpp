#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004E51F8 {
    u8 unk_0[0x15A];
    u8 m_15a;
public:
    u8 sub_004E51F8();
};

// the u8 at +0x15a, read
//! code.bin:0x004E51F8 sub_004E51F8
u8 Unk_004E51F8::sub_004E51F8() { return m_15a; }
