#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_004622CC_Part { u32 unk_0; };

class Unk_004622CC {
    u8 unk_0[0x18];
    Unk_004622CC_Part m_part;
public:
    Unk_004622CC_Part* sub_004622CC();
};

// the address of a member at +0x18
//! code.bin:0x004622CC sub_004622CC
Unk_004622CC_Part* Unk_004622CC::sub_004622CC() { return &m_part; }
