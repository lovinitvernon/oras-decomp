#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_00460868_Part { u32 unk_0; };

class Unk_00460868 {
    u8 unk_0[0x8];
    Unk_00460868_Part m_part;
public:
    Unk_00460868_Part* sub_00460868();
};

// the address of a member at +0x8
//! code.bin:0x00460868 sub_00460868
Unk_00460868_Part* Unk_00460868::sub_00460868() { return &m_part; }
