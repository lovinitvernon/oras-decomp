// written by tools/twins.py: the source of a matched twin with this function's values; each matches

#include "types.h"
#include "Vec3.h"

struct Unk_000D9C90 {
    u8 unk_0[0x10];
    Vec3 m_pos;
    void f_DllUSPassage_000026CC(Vec3* out);
};

//! DllUSPassage:0x000026CC f_DllUSPassage_000026CC
void Unk_000D9C90::f_DllUSPassage_000026CC(Vec3* out) { *out = m_pos; }

