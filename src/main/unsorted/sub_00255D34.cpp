// file: src/main/unsorted/sub_00255D34.cpp
//! 0x00255D34 sub_00255D34
#include "types.h"
struct Unk { u8 pad[0x1D8]; u32 m_1D8; u32 m_1DC; };
extern "C" void sub_00255D34(Unk* self) { self->m_1DC = 1; if (self->m_1D8 > 1) self->m_1D8 = 1; }
