#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_0001F400 {
    u8 unk_0[0x18];
    u32 m_a;
    u32 unk_1C;
    u32 m_b;
public:
    void f_DllField_0001F400(u32 a, u32 b);
};

// sets the words at +0x18 and +0x20
//! DllField:0x0001F400 f_DllField_0001F400
void Unk_0001F400::f_DllField_0001F400(u32 a, u32 b) {
    m_a = a;
    m_b = b;
}
