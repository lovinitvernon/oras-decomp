// file: src/main/unsorted/sub_005360F0.cpp
//! 0x005360F0 sub_005360F0
#include "types.h"
struct Unk { u8 pad[0x8]; u16* m_data; u8 pad_C[2]; u16 m_fill; };
extern "C" void sub_005360F0(Unk* self, u32 idx) { self->m_data[idx] = self->m_fill; }
