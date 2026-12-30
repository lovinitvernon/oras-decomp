// file: src/main/unsorted/sub_00206A54.cpp
//! 0x00206A54 sub_00206A54
#include "types.h"
struct A { u8 pad[0xC]; u32 m_C; };
struct B { u8 pad[0x58]; u32 m_58; };
extern "C" bool sub_00206A54(const A* a, const B* b) { return a->m_C == (b->m_58 >> 22); }
