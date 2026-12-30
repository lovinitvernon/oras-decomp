// file: src/main/unsorted/sub_004AA10C.cpp
//! 0x004AA10C sub_004AA10C
#include "types.h"
struct Unk { u8 pad[0x30]; u32 m_30; u32 m_34; };
extern "C" u32 sub_004AA10C(const Unk* self) { return self->m_34 - self->m_30; }
