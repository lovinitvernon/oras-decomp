#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_004DC004_Part { u32 unk_0; };

class Unk_004DC004 {
    u8 unk_0[0xBC];
    Unk_004DC004_Part m_part;
public:
    Unk_004DC004_Part* sub_004DC004();
};

// the address of a member at +0xbc
//! code.bin:0x004DC004 sub_004DC004
Unk_004DC004_Part* Unk_004DC004::sub_004DC004() { return &m_part; }
