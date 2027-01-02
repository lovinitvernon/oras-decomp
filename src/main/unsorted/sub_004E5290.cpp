// file: src/main/unsorted/tw_code.bin_004E5290.cpp
// written by tools/twins.py: the source of a matched twin with this function's values; each matches

#include "types.h"

//! 0x004E5290 sub_004E5290
struct Unk_Sized { u8 pad_0[8]; u8 m_source[0x5C]; u32 m_shift; };
extern "C" u32 sub_004B2878(void* source);
extern "C" u32 sub_004E5290(Unk_Sized* self) {
    if (self->m_shift != 0) {
        return (sub_004B2878(self->m_source) + (1 << self->m_shift) - 1) >> self->m_shift;
    }
    return sub_004B2878(self->m_source);
}
