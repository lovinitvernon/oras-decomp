#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_00003FB0_Part { u32 unk_0; };

class Unk_00003FB0 {
    u8 unk_0[0x4];
    Unk_00003FB0_Part m_part;
public:
    Unk_00003FB0_Part* f_DllTrainerCase_00003FB0();
};

// the address of a member at +0x4
//! DllTrainerCase:0x00003FB0 f_DllTrainerCase_00003FB0
Unk_00003FB0_Part* Unk_00003FB0::f_DllTrainerCase_00003FB0() { return &m_part; }
