#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_00003FA8_Part { u32 unk_0; };

class Unk_00003FA8 {
    u8 unk_0[0x8];
    Unk_00003FA8_Part m_part;
public:
    Unk_00003FA8_Part* f_DllTrainerCase_00003FA8();
};

// the address of a member at +0x8
//! DllTrainerCase:0x00003FA8 f_DllTrainerCase_00003FA8
Unk_00003FA8_Part* Unk_00003FA8::f_DllTrainerCase_00003FA8() { return &m_part; }
