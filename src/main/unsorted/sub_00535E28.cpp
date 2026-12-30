// file: src/main/unsorted/sub_00535E28.cpp
#include "types.h"
struct S { u8 pad[8]; u8* m_8; u8 pad_c[1]; u8 m_d; };
//! 0x00535E28 sub_00535E28
extern "C" void sub_00535E28(S* s, u32 i) {
    s->m_8[i] = s->m_d;
}
