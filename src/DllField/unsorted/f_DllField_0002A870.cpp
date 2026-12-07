#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_0002A870_A {
    u8 unk_0[0x1A8];
    u32 m_value;
};
struct Unk_0002A870 {
    u8 unk_0[0x18];
    Unk_0002A870_A* m_a;
    u32 m_b;
    u8 unk_20[0x4];
    u32 m_c;
    void f_DllField_0002A870(Unk_0002A870_A* a, u32 c);
};

// keeps an object at +0x18 and its word at +0x1A8 at +0x1C, and its second argument at +0x24
//! DllField:0x0002A870 f_DllField_0002A870
void Unk_0002A870::f_DllField_0002A870(Unk_0002A870_A* a, u32 c) {
    m_a = a;
    m_b = a->m_value;
    m_c = c;
}
