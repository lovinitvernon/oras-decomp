// file: src/main/unsorted/0x004EEAE8.cpp
//! 0x004EEAE8 sub_004EEAE8
#include "types.h"
struct Unk { u8 pad[0x9E8]; u32 m_9E8; };
extern "C" bool sub_004EEAE8(const Unk* self, u32 v) { if (self->m_9E8 != 0) { if (self->m_9E8 == v) return true; } return false; }
