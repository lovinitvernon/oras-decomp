#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_0006B96C {
    u8 unk_0[0x430];
    void* m_ptr;
    bool f_DllField_0006B96C();
};

// whether the pointer at +0x430 is set
//! DllField:0x0006B96C f_DllField_0006B96C
bool Unk_0006B96C::f_DllField_0006B96C() { return m_ptr != 0; }
