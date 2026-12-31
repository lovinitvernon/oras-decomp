// file: src/main/unsorted/0x004EE9D4.cpp
//! 0x004EE9D4 sub_004EE9D4
#include "types.h"
struct Unk { u8 pad[0x93C]; u32 m_93C; };
extern "C" bool sub_004EE9D4(const Unk* self, u32 v) { if (self->m_93C != 0) { if (self->m_93C == v) return true; } return false; }
