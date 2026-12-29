// file: src/DllBattle/btl/BtlvObject/f_DllBattle_000132C4.cpp
#include "Vec3.h"

// The class, its fields and their names are guesses: only the offsets are the game's.
struct Unk_132C4 {
    u8 pad_0[0x88];
    u32 m_kind;
    Vec3 m_from;
    Vec3 m_to;

    void Set(const Vec3& from, const Vec3& to, u32 kind);
};

// stores two vectors and a word
//! DllBattle:0x000132C4 _ZN9Unk_132C43SetERK4Vec3S2_j set=fpreg
void Unk_132C4::Set(const Vec3& from, const Vec3& to, u32 kind) {
    m_from = from;
    m_to = to;
    m_kind = kind;
}
