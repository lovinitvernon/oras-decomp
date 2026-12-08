#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_00001964 {
    u8 unk_0[0x60];
    u32 m_60;
public:
    u32 f_DllContestPhoto_00001964();
};

// the u32 at +0x60, read
//! DllContestPhoto:0x00001964 f_DllContestPhoto_00001964
u32 Unk_00001964::f_DllContestPhoto_00001964() { return m_60; }
