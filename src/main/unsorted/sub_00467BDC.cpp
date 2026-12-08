#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_00467BDC_Part { u32 unk_0; };

class Unk_00467BDC {
    u8 unk_0[0x4];
    Unk_00467BDC_Part m_part;
public:
    Unk_00467BDC_Part* sub_00467BDC();
};

// the address of a member at +0x4
//! code.bin:0x00467BDC sub_00467BDC
Unk_00467BDC_Part* Unk_00467BDC::sub_00467BDC() { return &m_part; }
