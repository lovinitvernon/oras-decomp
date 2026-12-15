#include "DllField/Unk_DllField_000CA328.h"

// whether bit i of the set at +0xB0 is set
//! DllField:0x000CAE50 f_DllField_000CAE50
bool Unk_DllField_000CA328::f_DllField_000CAE50(u32 i) { return (m_bits[i >> 5] & (1 << (i & 0x1F))) != 0; }
