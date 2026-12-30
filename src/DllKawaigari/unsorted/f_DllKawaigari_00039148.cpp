// file: src/main/unsorted/DllKawaigari_0x00039148.cpp
//! DllKawaigari:0x00039148 f_DllKawaigari_00039148
#include "types.h"
struct Inner { u8 pad[0x10]; float m_10; u8 pad_14[4]; float m_18; };
struct Holder { u32 pad; Inner inner; };
struct Unk { u8 pad[4]; Holder* m_4; };
extern "C" bool f_DllKawaigari_00039148(const Unk* self) { Inner* in = &self->m_4->inner; return in->m_18 > in->m_10; }
