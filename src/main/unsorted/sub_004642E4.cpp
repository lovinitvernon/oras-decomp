#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004642E4 {
    u8 unk_0[0x131];
    u8 m_131;
public:
    u8 sub_004642E4();
};

// the u8 at +0x131, read
//! code.bin:0x004642E4 sub_004642E4
u8 Unk_004642E4::sub_004642E4() { return m_131; }
