#include "DllField/Unk_DllField_000CA328.h"

// sets bit i of the set at +0xB0
//! DllField:0x000CA328 f_DllField_000CA328
void Unk_DllField_000CA328::f_DllField_000CA328(u32 i) { m_bits[i >> 5] |= 1 << (i & 0x1F); }
