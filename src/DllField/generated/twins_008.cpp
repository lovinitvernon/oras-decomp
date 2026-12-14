// written by tools/twins.py: the source of a matched twin with this function's values; each matches

#include "types.h"
#include "Vec3.h"

struct Unk_000D9C90 {
    u8 unk_0[0x2C];
    Vec3 m_pos;
    void f_DllField_000D9CA4(Vec3* out);
};

//! DllField:0x000D9CA4 f_DllField_000D9CA4
void Unk_000D9C90::f_DllField_000D9CA4(Vec3* out) { *out = m_pos; }

