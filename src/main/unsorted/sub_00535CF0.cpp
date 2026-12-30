// file: src/main/unsorted/sub_00535CF0.cpp
//! 0x00535CF0 sub_00535CF0
#include "types.h"
struct Unk { u8 pad[0x8]; u8* m_data; u8 pad_C; u8 m_fill; };
extern "C" void sub_00535CF0(Unk* self, u32 idx) { self->m_data[idx] = self->m_fill; }
