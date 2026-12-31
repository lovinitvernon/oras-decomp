// file: src/main/unsorted/sub_004EEA2C.cpp
//! 0x004EEA2C sub_004EEA2C
#include "types.h"
struct Elem { u8 pad[0x78]; u32 m_78; u8 pad_7C[0xAC - 0x7C]; };
extern "C" u32 sub_004EEA2C(const Elem* arr, s16 idx) { return arr[idx].m_78; }
