// written by tools/twins.py: the source of a matched twin with this function's values; each matches

#include "types.h"
#include "Vec3.h"

struct Unk_000D9C90 {
    u8 unk_0[0x4];
    Vec3 m_pos;
    void f_DllUSSecretBase_00010734(Vec3* out);
};

//! DllUSSecretBase:0x00010734 f_DllUSSecretBase_00010734
void Unk_000D9C90::f_DllUSSecretBase_00010734(Vec3* out) { *out = m_pos; }

