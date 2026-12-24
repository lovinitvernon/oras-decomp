#include "Vec3.h"

// The class, its fields and their names are guesses: only the offsets are the game's.
struct Unk_4856D {
    u8 pad_0[0x34];
    Vec3 m_vector;

    void Set(f32 x, f32 y, f32 z);
};

//! 0x004856DC _ZN9Unk_4856D3SetEfff
void Unk_4856D::Set(f32 x, f32 y, f32 z) {
    m_vector.x = x;
    m_vector.y = y;
    m_vector.z = z;
}
