// file: src/main/unsorted/sub_00206A3C.cpp
//! 0x00206A3C sub_00206A3C
#include "types.h"
struct A { u8 pad[0xC]; u32 m_C; };
struct B { u32 m_0; };
extern "C" bool sub_00206A3C(const A* a, const B* b) { return a->m_C == (b->m_0 >> 22); }
