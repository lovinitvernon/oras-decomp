#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "Vec3.h"

struct Unk_000D9C90 {
    u8 unk_0[0x20];
    Vec3 m_pos;
    void f_DllField_000D9C90(Vec3* out);
};

// copies the vector at +0x20 out
//! DllField:0x000D9C90 f_DllField_000D9C90
void Unk_000D9C90::f_DllField_000D9C90(Vec3* out) { *out = m_pos; }
