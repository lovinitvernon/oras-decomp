#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_00012CAC_Part { u32 unk_0; };

class Unk_00012CAC {
    u8 unk_0[0x10];
    Unk_00012CAC_Part m_part;
public:
    Unk_00012CAC_Part* f_DllContest_00012CAC();
};

// the address of a member at +0x10
//! DllContest:0x00012CAC f_DllContest_00012CAC
Unk_00012CAC_Part* Unk_00012CAC::f_DllContest_00012CAC() { return &m_part; }
