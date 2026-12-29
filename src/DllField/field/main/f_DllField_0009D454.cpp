#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_0009D454_A {
    u32 unk_0;
    void f_DllField_00078484();
};
struct Unk_0009D454 {
    u8 unk_0[0x164];
    Unk_0009D454_A* m_a;
    u32 f_DllField_0009D454();
};

// calls f_DllField_00078484 of the object at +0x164 and answers 0
//! DllField:0x0009D454 f_DllField_0009D454
u32 Unk_0009D454::f_DllField_0009D454() {
    m_a->f_DllField_00078484();
    return 0;
}
