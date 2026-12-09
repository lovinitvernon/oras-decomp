#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_13F964 {
    u8 unk_0[9];
    u8 m_9;
    u8 m_a;
    u8 m_b;
    u32 sub_0013F964();
};

// whether the bytes at +9 and +0xb are both non-zero
//! code.bin:0x0013F964 sub_0013F964
u32 Unk_13F964::sub_0013F964() {
    return m_9 && m_b;
}
