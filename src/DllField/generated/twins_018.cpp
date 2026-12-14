// written by tools/twins.py: the source of a matched twin with this function's values; each matches

#include "types.h"

extern void f_DllField_00001F00(void* a0, u32 a1);
extern void f_DllField_00001D50(void* a0, u8 a1);
struct Unk_DllField_000EC0C8 {
    void* m_0;
    u8 unk_4[6];
    u8 m_a;
    u8 unk_b;
    s32 m_c;
    u32 f_DllField_000EC4C8();
};

//! DllField:0x000EC4C8 f_DllField_000EC4C8
u32 Unk_DllField_000EC0C8::f_DllField_000EC4C8() {
    f_DllField_00001F00(m_0, 0x7B);
    f_DllField_00001D50(m_0, m_a);
    if (m_c + 1 >= 0) {
        m_c++;
    }
    return 2;
}

