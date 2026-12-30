// file: src/main/unsorted/f_DllSequence_0000B4C4.cpp
//! DllSequence:0x0000B4C4 f_DllSequence_0000B4C4
#include "types.h"
struct Inner { u8 pad[0x13C]; void* m_13C; };
struct Outer { u8 pad[0xC]; Inner* m_C; u8 pad_10[0x8]; u32 m_18; };
extern "C" void f_DllSequence_000007C8(void*, u32);
extern "C" void f_DllSequence_0000B4C4(Outer* self) { f_DllSequence_000007C8(self->m_C->m_13C, self->m_18); }
