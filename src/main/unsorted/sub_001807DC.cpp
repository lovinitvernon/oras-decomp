#include "types.h"

// Sets one of the floats at 0x48, not below 0, and a flag if it is another value. All names are guesses.

struct Unk_001807DC {
    u8 pad_0[0x20];
    u16 m_flags;
    u8 pad_22[0x26];
    f32 m_values[1];  // the length is unknown
};

//! 0x001807DC sub_001807DC
void sub_001807DC(Unk_001807DC* object, s32 index, f32 value) {
    if (value < 0.0f) {
        value = 0.0f;
    }
    if (object->m_values[index] != value) {
        object->m_values[index] = value;
        object->m_flags |= 8;
    }
}
