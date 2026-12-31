// file: src/main/unsorted/0x00207A6C.cpp
//! 0x00207A6C sub_00207A6C
#include "types.h"
struct Inner { virtual void vf0(u32); virtual void vf1(u32); virtual bool vf2(u32); };
struct Unk { u8 pad[0xC]; Inner* m_C; };
extern "C" bool sub_00207A6C(const Unk* self, u32 a1) { return !self->m_C->vf2(a1); }
