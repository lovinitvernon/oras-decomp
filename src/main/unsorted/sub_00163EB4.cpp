#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

class Unk_163EB4 {
public:
    u32 m_0;
    u32 m_4;
    u32 m_8;
    void sub_00163EB4(const Unk_163EB4* src);
};

// copies the three words at +0 of src into this object
//! code.bin:0x00163EB4 sub_00163EB4
void Unk_163EB4::sub_00163EB4(const Unk_163EB4* src) {
    m_0 = src->m_0;
    m_4 = src->m_4;
    m_8 = src->m_8;
}
