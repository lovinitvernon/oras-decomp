#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_00026B6C_Entry { u8 unk_0[0x40]; };

class Unk_00026B6C {
    u32 unk_0;
    Unk_00026B6C_Entry* m_entries;
public:
    Unk_00026B6C_Entry* f_DllField_00026B6C(s32 i);
};

// the address of element i of the array of 0x40-byte entries pointed to at +4
//! DllField:0x00026B6C f_DllField_00026B6C
Unk_00026B6C_Entry* Unk_00026B6C::f_DllField_00026B6C(s32 i) { return &m_entries[i]; }
