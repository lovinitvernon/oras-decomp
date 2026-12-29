#include "types.h"

// Class, field and function names are guesses.

extern void f_DllField_00001F00(void* a0, u32 a1);
extern void f_DllField_00001D50(void* a0, u8 a1);

struct Unk_DllField_000EC0C8 {
    void* m_0;
    u8 unk_4[6];
    u8 m_a;
    u8 unk_b;
    s32 m_c;

    u32 f_DllField_000EC0C8();
};

// one of a run of handlers that differ only in the id passed on: sends id 0x74 and the
// byte at +0xA, counts a step (never past the largest count) and returns 2
//! DllField:0x000EC0C8 f_DllField_000EC0C8
u32 Unk_DllField_000EC0C8::f_DllField_000EC0C8() {
    f_DllField_00001F00(m_0, 0x74);
    f_DllField_00001D50(m_0, m_a);
    if (m_c + 1 >= 0) {
        m_c++;
    }
    return 2;
}
