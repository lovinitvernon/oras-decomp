#include "types.h"

// Class, field and function names are guesses.

extern void f_DllBattle_000003A8(u32 a, u32 b, u32 c);

struct Unk_DllBattle_0006F3F4 {
    u32 m_arr[10];
    u16 m_28[10];
    u16 m_3c[10];
    u8 m_50[10];
    u8 unk_5A[0x14];
    u8 m_count;
    u8 m_maxCount;

    void f_DllBattle_0006F3F4(u32 value);
};

// appends value if not already present (up to 10 entries) and updates m_maxCount
//! DllBattle:0x0006F3F4 f_DllBattle_0006F3F4
void Unk_DllBattle_0006F3F4::f_DllBattle_0006F3F4(u32 value) {
    if (m_count < 10) {
        for (u32 i = 0; i < m_count; ++i) {
            if (m_arr[i] == value) {
                return;
            }
        }
        m_arr[m_count] = value;
        m_50[m_count] = 0;
        m_28[m_count] = 0;
        m_3c[m_count] = 0;
        ++m_count;
        if (m_count > m_maxCount) {
            m_maxCount = m_count;
        }
    } else {
        f_DllBattle_000003A8(0, 0, 0);
    }
}
