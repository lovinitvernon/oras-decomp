// written by tools/twins.py: the source of a matched twin with this function's values; each matches

#include "types.h"

struct Unk_0001FFD4 {
    u8 unk_0[0x10];
    f32 m_x; // guess: x and z of a position vector (y at +0x14 is left alone)
    f32 m_y;
    f32 m_z;
    bool f_DllField_00020020(f32 dx, f32 dz);
};

//! DllField:0x00020020 f_DllField_00020020
bool Unk_0001FFD4::f_DllField_00020020(f32 dx, f32 dz) {
    m_x += dx;
    m_z += dz;
    return true;
}

