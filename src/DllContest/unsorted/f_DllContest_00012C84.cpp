#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_00012C84_Part { u32 unk_0; };

class Unk_00012C84 {
    u8 unk_0[0x4];
    Unk_00012C84_Part m_part;
public:
    Unk_00012C84_Part* f_DllContest_00012C84();
};

// the address of a member at +0x4
//! DllContest:0x00012C84 f_DllContest_00012C84
Unk_00012C84_Part* Unk_00012C84::f_DllContest_00012C84() { return &m_part; }
