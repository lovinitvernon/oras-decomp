// file: src/main/unsorted/sub_004EEB40.cpp
//! 0x004EEB40 sub_004EEB40
#include "types.h"
struct Elem { u8 pad[0x78]; u32 m_78; u8 pad_7C[0xAC - 0x7C]; };
extern "C" u32 sub_004EEB40(const Elem* arr, s16 idx) { return arr[idx].m_78; }
