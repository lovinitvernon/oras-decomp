#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_00010154 {
    u8 unk_0[0x8D];
    u8 m_value;
public:
    bool f_DllField_00010154(u32, u8 value);
};

// sets the byte at +0x8D from its second argument and answers true; the first is unused
//! DllField:0x00010154 f_DllField_00010154
bool Unk_00010154::f_DllField_00010154(u32, u8 value) {
    m_value = value;
    return true;
}
