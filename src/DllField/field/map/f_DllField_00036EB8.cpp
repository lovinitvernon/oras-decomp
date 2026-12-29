#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "Vec3.h"

struct Unk_00036EB8 {
    u8 unk_0[0xCC];
    bool m_set;
    u8 unk_CD[0x3];
    Vec3 m_pos;
    void f_DllField_00036EB8(const Vec3& pos);
};

// sets the vector at +0xD0 and the flag at +0xCC
//! DllField:0x00036EB8 f_DllField_00036EB8
void Unk_00036EB8::f_DllField_00036EB8(const Vec3& pos) {
    m_set = true;
    m_pos = pos;
}
