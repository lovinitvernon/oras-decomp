#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004C5028 {
    u8 unk_0[0xCC];
    s8 m_cc;
public:
    s8 sub_004C5028();
};

// the s8 at +0xcc, read
//! code.bin:0x004C5028 sub_004C5028
s8 Unk_004C5028::sub_004C5028() { return m_cc; }
