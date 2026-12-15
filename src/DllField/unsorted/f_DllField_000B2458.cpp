#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_000B2458_A {
    u32 unk_0;
    void f_DllField_0000D85C();
};
struct Unk_000B2458 {
    u8 unk_0[0x28];
    Unk_000B2458_A* m_a;
    u8 unk_2C[0x409];
    u8 m_flag;
    void f_DllField_000B2458();
};

// calls f_DllField_0000D85C of the object at +0x28 when there is one, and clears the byte at +0x435
//! DllField:0x000B2458 f_DllField_000B2458
void Unk_000B2458::f_DllField_000B2458() {
    if (m_a) m_a->f_DllField_0000D85C();
    m_flag = 0;
}
