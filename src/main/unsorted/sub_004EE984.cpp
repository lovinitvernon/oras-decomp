#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_004EE984_Part { u32 unk_0; };

class Unk_004EE984 {
    u8 unk_0[0x24];
    Unk_004EE984_Part m_part;
public:
    Unk_004EE984_Part* sub_004EE984();
};

// the address of a member at +0x24
//! code.bin:0x004EE984 sub_004EE984
Unk_004EE984_Part* Unk_004EE984::sub_004EE984() { return &m_part; }
