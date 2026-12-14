// written by tools/twins.py: the source of a matched twin with this function's values; each matches

#include "types.h"
#include "Vec3.h"

struct Unk_000D9C90 {
    u8 unk_0[0x10];
    Vec3 m_pos;
    void f_DllUSSecretBase_00010720(Vec3* out);
};

//! DllUSSecretBase:0x00010720 f_DllUSSecretBase_00010720
void Unk_000D9C90::f_DllUSSecretBase_00010720(Vec3* out) { *out = m_pos; }

