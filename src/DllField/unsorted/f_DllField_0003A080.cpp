#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_0003A080 {
    u32 m_a;
    u32 m_b;
    u32 m_c;
public:
    void f_DllField_0003A080(u32 a, u32 b);
};

// sets the words at +0 and +4 and clears the one at +8
//! DllField:0x0003A080 f_DllField_0003A080
void Unk_0003A080::f_DllField_0003A080(u32 a, u32 b) {
    m_a = a;
    m_b = b;
    m_c = 0;
}
