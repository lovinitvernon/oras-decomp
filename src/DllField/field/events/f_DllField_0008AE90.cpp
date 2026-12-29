#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "Vec3.h"

struct Unk_0008AE90 {
    u8 unk_0[0x4E0];
    bool m_set;
    u8 unk_4E1[0xF];
    Vec3 m_pos;
    void f_DllField_0008AE90(const Vec3& pos);
};

// sets the flag at +0x4E0 and the vector at +0x4F0
//! DllField:0x0008AE90 f_DllField_0008AE90
void Unk_0008AE90::f_DllField_0008AE90(const Vec3& pos) {
    m_set = true;
    m_pos = pos;
}
