// file: src/main/unsorted/sub_00250404.cpp
//! 0x00250404 sub_00250404
#include "types.h"
struct Unk { u8 pad[0x4E]; u16 m_4E; };
extern "C" bool sub_00250404(Unk* self, u32 v) { self->m_4E = (u16)(((v & 0xFF) << 8) | ((v >> 8) & 0xFF)); return true; }
