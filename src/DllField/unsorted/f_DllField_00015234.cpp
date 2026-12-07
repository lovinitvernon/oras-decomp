#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_00015234 {
    s16 m_a;
    s16 m_b;
    s16 m_c;
    void f_DllField_00015234();
};

// sets the half words at +0, +2 and +4 to -1
//! DllField:0x00015234 f_DllField_00015234
void Unk_00015234::f_DllField_00015234() {
    m_a = -1;
    m_b = -1;
    m_c = -1;
}
