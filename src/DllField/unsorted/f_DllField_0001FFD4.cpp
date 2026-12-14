#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.

struct Unk_0001FFD4 {
    u8 unk_0[0x10];
    f32 m_x; // guess: x and z of a position vector (y at +0x14 is left alone)
    f32 m_y;
    f32 m_z;
    bool f_DllField_0001FFD4(f32 dx, f32 dz);
};

// moves the stored position by dx, dz on the ground plane and reports success
//! DllField:0x0001FFD4 f_DllField_0001FFD4
bool Unk_0001FFD4::f_DllField_0001FFD4(f32 dx, f32 dz) {
    m_x += dx;
    m_z += dz;
    return true;
}
