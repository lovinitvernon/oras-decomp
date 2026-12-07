#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_0003A448_Child {
    u8 unk_0[0x38];
    u32 m_value;
};

class Unk_0003A448 {
    u8 unk_0[0xC];
    Unk_0003A448_Child* m_child;
public:
    u32 f_DllBattle_0003A448();
};

// the word at +0x38 of the object at +0xC
//! DllBattle:0x0003A448 f_DllBattle_0003A448
u32 Unk_0003A448::f_DllBattle_0003A448() { return m_child->m_value; }
