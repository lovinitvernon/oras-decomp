#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_004B6404_Part { u32 unk_0; };

class Unk_004B6404 {
    u8 unk_0[0x2C];
    Unk_004B6404_Part m_part;
public:
    Unk_004B6404_Part* sub_004B6404();
};

// the address of a member at +0x2c
//! code.bin:0x004B6404 sub_004B6404
Unk_004B6404_Part* Unk_004B6404::sub_004B6404() { return &m_part; }
