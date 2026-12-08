#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_004EAA90 {
    u8 unk_0[0x35];
    u8 m_35;
public:
    u8 sub_004EAA90();
};

// the u8 at +0x35, read
//! code.bin:0x004EAA90 sub_004EAA90
u8 Unk_004EAA90::sub_004EAA90() { return m_35; }
