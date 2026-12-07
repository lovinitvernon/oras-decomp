#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_000152EC {
    u8 unk_0[0x20];
    u32 m_value;
public:
    void f_DllField_000152EC(u32 value);
};

// sets the word at +0x20
//! DllField:0x000152EC f_DllField_000152EC
void Unk_000152EC::f_DllField_000152EC(u32 value) { m_value = value; }
