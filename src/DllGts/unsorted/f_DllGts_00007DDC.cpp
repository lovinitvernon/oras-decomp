// file: src/main/unsorted/f_DllGts_00007DDC.cpp
//! DllGts:0x00007DDC f_DllGts_00007DDC
#include "types.h"
struct Unk { u8 pad[0xC]; u8* m_C; u8 pad_10[0x2C]; u8 m_3C; };
extern "C" void f_DllGts_00007DDC(Unk* self) { self->m_C[0] = 8; self->m_C[1] = 3; self->m_3C = 1; }
