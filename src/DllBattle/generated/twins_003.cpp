// written by tools/twins.py: the source of a matched twin with this function's values; each matches

#include "types.h"
#include "Vec3.h"

struct Unk_000131A0 {
    u8 unk_0[0x4];
    Vec3 m_pos;
    bool f_DllBattle_00013308(u32, Vec3* out);
};

//! DllBattle:0x00013308 f_DllBattle_00013308
bool Unk_000131A0::f_DllBattle_00013308(u32, Vec3* out) {
    *out = m_pos;
    return true;
}

