// file: src/main/unsorted/f_DllSequence_00010EBC.cpp
//! DllSequence:0x00010EBC f_DllSequence_00010EBC
#include "types.h"
struct Inner { u8 pad[0xC]; void* m_C; };
struct Outer { u8 pad[0xC]; Inner* m_C; u8 pad_10[0x28]; u32 m_38; };
extern "C" void f_DllSequence_00000708(void*, u32);
extern "C" void f_DllSequence_00010EBC(Outer* self) { f_DllSequence_00000708(self->m_C->m_C, self->m_38); }
