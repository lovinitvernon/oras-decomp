// file: src/main/unsorted/sub_0034D2E0.cpp
//! 0x0034D2E0 sub_0034D2E0
#include "types.h"
struct Unk { u8 pad[0xC]; void* m_C; u32 m_10; };
extern "C" void sub_0015EBB0(void*, u32, u32);
extern "C" void sub_0034D2E0(Unk* self) { if (self->m_C) sub_0015EBB0(self->m_C, self->m_10 << 2, 0xFF); }
