// file: src/main/unsorted/sub_0033D1A4.cpp
//! 0x0033D1A4 sub_0033D1A4
#include "types.h"
struct Unk { u8 pad[0x58]; u32 m_58; void* m_5C; };
extern "C" void sub_003630E8(void*, u32, u32);
extern "C" void sub_0033D1A4(Unk* self) { if (self->m_5C) sub_003630E8(self->m_5C, self->m_58, 0); }
