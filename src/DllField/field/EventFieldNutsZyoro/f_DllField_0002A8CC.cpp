#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_0002A8CC {
    u8 unk_0[0x1C];
    u32 m_a;
    u16 m_b;
public:
    void f_DllField_0002A8CC(u32 a, u16 b);
};

// sets the word at +0x1C and the half word at +0x20
//! DllField:0x0002A8CC f_DllField_0002A8CC
void Unk_0002A8CC::f_DllField_0002A8CC(u32 a, u16 b) {
    m_a = a;
    m_b = b;
}
