// file: src/main/unsorted/0x00257248.cpp
//! 0x00257248 sub_00257248
#include "types.h"
struct Unk { u8 pad[0x10]; u8 m_10[0x44]; u8 m_54; };
extern "C" void sub_002298D4(void*, u32);
extern "C" void sub_00257248(Unk* self, u32 a1) { sub_002298D4(&self->m_10, a1); sub_002298D4(&self->m_54, a1); }
