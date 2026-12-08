#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004CEF34 {
    u8 unk_0[0x7];
    u8 m_7;
public:
    u8 sub_004CEF34();
};

// the u8 at +0x7, read
//! code.bin:0x004CEF34 sub_004CEF34
u8 Unk_004CEF34::sub_004CEF34() { return m_7; }
