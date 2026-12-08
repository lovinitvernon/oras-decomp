#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004C4FF4 {
    u8 unk_0[0x17];
    u8 m_17;
public:
    u8 sub_004C4FF4();
};

// the u8 at +0x17, read
//! code.bin:0x004C4FF4 sub_004C4FF4
u8 Unk_004C4FF4::sub_004C4FF4() { return m_17; }
