#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_000DB294 {
    u32 unk_0;
    u32 m_value;
public:
    u32 f_DllField_000DB294();
};

// the word at +4
//! DllField:0x000DB294 f_DllField_000DB294
u32 Unk_000DB294::f_DllField_000DB294() { return m_value; }
