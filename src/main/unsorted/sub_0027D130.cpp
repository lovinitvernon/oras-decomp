// file: src/main/unsorted/sub_0027D130.cpp
//! 0x0027D130 sub_0027D130
#include "types.h"
struct Unk { u8 pad[0x4]; u32 m_4; u32 m_8; };
extern "C" void sub_0027D130(Unk* self) { if (self->m_4 == 1) self->m_8 = 0; self->m_4--; }
