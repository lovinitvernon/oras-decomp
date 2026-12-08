#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_0045F024_Part { u32 unk_0; };

class Unk_0045F024 {
    u8 unk_0[0x4];
    Unk_0045F024_Part m_part;
public:
    Unk_0045F024_Part* sub_0045F024();
};

// the address of a member at +0x4
//! code.bin:0x0045F024 sub_0045F024
Unk_0045F024_Part* Unk_0045F024::sub_0045F024() { return &m_part; }
