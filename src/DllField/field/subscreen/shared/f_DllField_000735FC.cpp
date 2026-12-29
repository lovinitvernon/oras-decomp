#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "Vec3.h"

struct Unk_000735FC {
    u8 unk_0[0x28];
    Vec3 m_pos;
    u8 unk_34[0x83];
    u8 m_flags;
    void f_DllField_000735FC(const Vec3& pos);
};

// sets the vector at +0x28 and clears bits 4 and 5 of the byte at +0xB7
//! DllField:0x000735FC f_DllField_000735FC
void Unk_000735FC::f_DllField_000735FC(const Vec3& pos) {
    m_pos = pos;
    m_flags &= 0xCF;
}
