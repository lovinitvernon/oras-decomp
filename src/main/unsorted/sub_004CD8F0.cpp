// file: src/main/unsorted/sub_004CD8F0.cpp
//! 0x004CD8F0 sub_004CD8F0
#include "types.h"
struct Unk_Material { u8 pad_0[0xEC]; u32 m_low : 20; u32 m_kind : 1; u32 m_high : 11; u8 pad_F0[0x84]; };
struct Unk_Model { u8 pad_0[0x6C]; Unk_Material* m_materials; };
extern "C" bool sub_004CD8F0(const Unk_Model* self, u32 index) {
    return self->m_materials[index].m_kind;
}
