#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_00003FA0_Part { u32 unk_0; };

class Unk_00003FA0 {
    u8 unk_0[0x1C];
    Unk_00003FA0_Part m_part;
public:
    Unk_00003FA0_Part* f_DllTrainerCase_00003FA0();
};

// the address of a member at +0x1c
//! DllTrainerCase:0x00003FA0 f_DllTrainerCase_00003FA0
Unk_00003FA0_Part* Unk_00003FA0::f_DllTrainerCase_00003FA0() { return &m_part; }
