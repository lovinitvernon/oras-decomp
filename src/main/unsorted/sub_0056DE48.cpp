#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_0056DE48_Part { u32 unk_0; };

class Unk_0056DE48 {
    u8 unk_0[0x4];
    Unk_0056DE48_Part m_part;
public:
    Unk_0056DE48_Part* sub_0056DE48();
};

// the address of a member at +0x4
//! code.bin:0x0056DE48 sub_0056DE48
Unk_0056DE48_Part* Unk_0056DE48::sub_0056DE48() { return &m_part; }
