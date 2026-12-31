// file: src/main/unsorted/0x00325054.cpp
//! 0x00325054 sub_00325054
#include "types.h"
struct Unk { u8 pad[0x678]; void* m_678; };
extern "C" void sub_00339724(Unk*);
extern "C" void sub_0032506C(void*);
extern "C" void sub_00325054(Unk* self) { void* p = self->m_678; sub_00339724(self); sub_0032506C(p); }
