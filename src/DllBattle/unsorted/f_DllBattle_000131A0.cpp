#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

#include "Vec3.h"

struct Unk_000131A0 {
    u8 unk_0[0x1C];
    Vec3 m_pos;
    bool f_DllBattle_000131A0(u32, Vec3* out);
};

// copies the vector at +0x1C out and answers true
//! DllBattle:0x000131A0 f_DllBattle_000131A0
bool Unk_000131A0::f_DllBattle_000131A0(u32, Vec3* out) {
    *out = m_pos;
    return true;
}
