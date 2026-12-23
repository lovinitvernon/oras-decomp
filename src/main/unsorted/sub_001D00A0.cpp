#include "types.h"

// Reads the number at 0x14, or -1 without an object. All names are guesses.

struct Unk_001D00A0 {
    u8 pad_0[0x14];
    s32 m_14;
};

//! 0x001D00A0 sub_001D00A0
s32 sub_001D00A0(const Unk_001D00A0* object) {
    if (!object) {
        return -1;
    }
    return object->m_14;
}
