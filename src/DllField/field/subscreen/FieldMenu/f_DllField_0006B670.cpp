#include "types.h"

// Class and field names are guesses.

struct Unk_DllField_0006B670 {
    u8 unk_0[0x80];
    u8 m_cur;
    u8 m_mask;

    u8 f_DllField_0006B670(s8 delta);
};

//! DllField:0x0006B670 f_DllField_0006B670
u8 Unk_DllField_0006B670::f_DllField_0006B670(s8 delta) {
    u8 cur = m_cur;
    if (cur == 0 || cur > 3) {
        return cur;
    }
    s8 next = (s8)m_cur;
    do {
        next = (s8)(next + delta);
        if (next < 1) {
            next = 3;
        } else if (next > 3) {
            next = 1;
        }
        if (cur == next) {
            break;
        }
    } while ((m_mask & (1 << (next - 1))) == 0);
    return (u8)next;
}
