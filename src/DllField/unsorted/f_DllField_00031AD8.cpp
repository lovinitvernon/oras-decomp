#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_00031AD8_A {
    u16 m_value;
};
struct Unk_00031AD8 {
    u8 unk_0[0x1C];
    Unk_00031AD8_A* m_a;
    u32 m_time;
    void f_DllField_00031AD8();
};

// sets the word at +0x20 to 0x96 and clears the half word the pointer at +0x1C points to
//! DllField:0x00031AD8 f_DllField_00031AD8
void Unk_00031AD8::f_DllField_00031AD8() {
    m_time = 0x96;
    m_a->m_value = 0;
}
