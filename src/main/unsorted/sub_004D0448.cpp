// file: src/main/unsorted/tw_code.bin_004D0448.cpp
// written by tools/twins.py: the source of a matched twin with this function's values; each matches

#include "types.h"

struct Vec3Like { f32 x, y, z; };

//! 0x004D0448 sub_004D0448
struct PointerSlots { u8 unk_0[0x28]; void* m_slots[2]; };
extern "C" void* sub_004D0448(const PointerSlots* me, u32 index) {
    if (index >= 2) {
        return 0;
    }
    return me->m_slots[index];
}
