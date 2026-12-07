#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_00002220_Part { u32 unk_0; };

struct Unk_00002220_Child {
    u8 unk_0[0x30];
    Unk_00002220_Part m_part;
};

class Unk_00002220 {
    u8 unk_0[0xD38];
    Unk_00002220_Child* m_child;
public:
    Unk_00002220_Part* f_DllBattle_00002220();
};

// the address of a member at +0x30 of the object at +0xD38
//! DllBattle:0x00002220 f_DllBattle_00002220
Unk_00002220_Part* Unk_00002220::f_DllBattle_00002220() { return &m_child->m_part; }
