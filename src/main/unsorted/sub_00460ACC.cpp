#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_00460ACC_Part { u32 unk_0; };

class Unk_00460ACC {
    u8 unk_0[0x4];
    Unk_00460ACC_Part m_part;
public:
    Unk_00460ACC_Part* sub_00460ACC();
};

// the address of a member at +0x4
//! code.bin:0x00460ACC sub_00460ACC
Unk_00460ACC_Part* Unk_00460ACC::sub_00460ACC() { return &m_part; }
