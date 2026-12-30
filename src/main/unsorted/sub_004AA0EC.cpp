// file: src/main/unsorted/sub_004AA0EC.cpp
//! 0x004AA0EC sub_004AA0EC
#include "types.h"
struct Unk { u8 pad[0x30]; u32 m_30; u32 m_34; };
extern "C" bool sub_004AA0EC(const Unk* self, u32 v) { return self->m_30 <= v && v < self->m_34; }
