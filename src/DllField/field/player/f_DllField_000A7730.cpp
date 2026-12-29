#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_000A7730 {
    u8 unk_0[0x695];
    u8 m_value;
    u32 f_DllField_000A7730();
};

// clears the byte at +0x695 and answers 0
//! DllField:0x000A7730 f_DllField_000A7730
u32 Unk_000A7730::f_DllField_000A7730() {
    m_value = 0;
    return 0;
}
