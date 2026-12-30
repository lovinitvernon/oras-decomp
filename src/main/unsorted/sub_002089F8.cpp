// file: src/main/unsorted/sub_002089F8.cpp
//! 0x002089F8 sub_002089F8
#include "types.h"
struct Unk { u8 pad[0xE4]; u32* m_beg; u32* m_end; };
extern "C" s32 sub_002089F8(const Unk* self) { return self->m_end - self->m_beg; }
