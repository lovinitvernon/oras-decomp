#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_0003A078 {
    u32 m_a;
    u32 m_b;
    u32 m_c;
public:
    void f_DllField_0003A078(u32 a, u32 b, u32 c);
};

// sets the three words at +0, +4 and +8
//! DllField:0x0003A078 f_DllField_0003A078
void Unk_0003A078::f_DllField_0003A078(u32 a, u32 b, u32 c) {
    m_a = a;
    m_b = b;
    m_c = c;
}
