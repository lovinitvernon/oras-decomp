#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_0002C6EC {
    u8 unk_0[0x4];
    u32 unk_4_0 : 1; u32 m_flag : 1;
    bool f_DllField_0002C6EC();
};

// bit 1 of the word at +4
//! DllField:0x0002C6EC f_DllField_0002C6EC
bool Unk_0002C6EC::f_DllField_0002C6EC() { return m_flag; }
