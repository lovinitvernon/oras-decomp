// file: src/main/unsorted/200B4.cpp
//! DllField:0x000200B4 f_DllField_000200B4
#include "Vec3.h"

// Guessed layout. Snap horizontal coordinates to cell centers, keeping height.
struct PositionVector {
    u8 unknown[0x10];
    Vec3 position;
};

extern "C" bool f_DllField_000200B4(PositionVector* self) {
    s32 x = static_cast<s32>(self->position.x) / 18;
    s32 z = static_cast<s32>(self->position.z) / 18;
    self->position.x = x * 18 + 9;
    self->position.z = z * 18 + 9;
    return true;
}
