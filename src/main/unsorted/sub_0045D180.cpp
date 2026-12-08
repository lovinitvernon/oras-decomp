#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_0045D180 {
    u8 unk_0[0x1EC];
    u32 m_1ec;
public:
    void sub_0045D180(u32 v);
};

// the u32 at +0x1ec, written
//! code.bin:0x0045D180 sub_0045D180
void Unk_0045D180::sub_0045D180(u32 v) { m_1ec = v; }
