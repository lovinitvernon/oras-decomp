// file: src/main/unsorted/0x0033BE54.cpp
//! 0x0033BE54 sub_0033BE54
#include "types.h"
struct Inner { virtual void vf0(u32); virtual void vf1(u32); virtual void vf2(u32); virtual void vf3(u32); virtual void vf4(u32); virtual void vf5(u32); };
struct Unk { u8 pad[0x14]; Inner* m_14; u8 pad_18[0x15]; u8 m_2D; };
extern "C" void sub_0033BE54(Unk* self, u32 a1) { if (self->m_2D && self->m_14) self->m_14->vf5(a1); }
