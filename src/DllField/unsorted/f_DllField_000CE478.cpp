#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_000CE478 {
    u8 unk_0[0xCC];
    u8 m_value;
    u8 f_DllField_000CE478();
    void f_DllField_0006B494(u32 value);
};

// calls its own f_DllField_0006B494 with 2 and answers the byte at +0xCC
//! DllField:0x000CE478 f_DllField_000CE478
u8 Unk_000CE478::f_DllField_000CE478() {
    f_DllField_0006B494(2);
    return m_value;
}
