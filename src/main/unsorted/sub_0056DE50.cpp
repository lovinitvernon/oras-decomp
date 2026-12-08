#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_0056DE50_Part { u32 unk_0; };

class Unk_0056DE50 {
    u8 unk_0[0xC];
    Unk_0056DE50_Part m_part;
public:
    Unk_0056DE50_Part* sub_0056DE50();
};

// the address of a member at +0xc
//! code.bin:0x0056DE50 sub_0056DE50
Unk_0056DE50_Part* Unk_0056DE50::sub_0056DE50() { return &m_part; }
